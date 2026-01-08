.data

arr0:
	    .word   1, 2, 3, 4, 5, 6, 8, -1
msg:
	    .asciiz "The sum is: "


	.text

main:
	    li      $sp,    0x7ffffffc      # note this is not really needed code
	                                    # this is only added to set the stack top to the
	                                    # max address.

	    # PROLOGUE
	    subu    $sp,    $sp,        8
	    sw      $ra,    8($sp)
	    sw      $fp,    4($sp)
	    addu    $fp,    $sp,        8

	    # save args on stack
	    subu    $sp,    $sp,        8
	    li      $t0,    8
	    sw      $t0,    8($sp)          # save n
	    la      $t0,    arr0
	    sw      $t0,    4($sp)          # save arr

	    jal     arrsum

	    move    $t6,    $v0             # save return value to temp for print
	    addu    $sp,    $sp,        8   # restore stack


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

	
