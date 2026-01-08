.data

arr0:
	    .word   1, 2, 3, 4, 5, 6, 8, -1
msg:
	    .asciiz "sum: "


	.text

main:
	    # PROLOGUE
	    subu    $sp,    $sp,        8
	    sw      $ra,    8($sp)
	    sw      $fp,    4($sp)
	    addu    $fp,    $sp,        8

	    la      $a0,    arr0
	    li      $a1,    8
	    jal     arrsum

	    move    $t6,    $v0             # save return value to temp for print

	    li      $v0,    4               # print prompt msg
	    la      $a0,    msg
	    syscall

	    li      $v0,    1
	    move    $a0,    $t6             # printf the result
	    syscall

	    li      $v0,    11
	    li      $a0,    10              # printf the newline char with ascii 10
	    syscall

	    # EPILOGUE
	    move    $sp,    $fp             # restore $sp
	    lw      $ra,    ($fp)           # restore saved $ra
	    lw      $fp,    -4($sp)         # restore saved $fp
	    j       $ra                     # return to kernel
