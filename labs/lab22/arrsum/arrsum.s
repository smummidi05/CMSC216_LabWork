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

	    # passed on stack

arrsum:

	    # PROLOGUE
	    subu    $sp,    $sp,        8
	    sw      $ra,    8($sp)
	    sw      $fp,    4($sp)
	    addu    $fp,    $sp,        8

	    subu    $sp,    $sp,        4   # grow stack
	    li      $t0,    4               # set 4 to t0 (for s)
	    sw      $t0,    4($sp)          # save s

	    lw      $s1,    4($fp)          # t1 = address
	    lw      $s2,    8($fp)          # t2 = n

	    bne     $s2,    $zero,      rec # if n != 0, go to rec
	    li      $v0,    0               # return 0
	    j       ret

rec:
	    # saving current state (address and n)
	    subu    $sp,    $sp,        8   # grow stack for callee-save
	    sw      $s1,    8($sp)          # save current address
	    sw      $s2,    4($sp)          # save current n

	    add     $s1,    $s1,        4   # address + 4 ; next element address
	    sub     $s2,    $s2,        1   # n - 1

	    # saving arguments for recursive call
	    subu    $sp,    $sp,        8   # grow stack
	    sw      $s2,    8($sp)          # save updated n
	    sw      $s1,    4($sp)          # save updated address
	    jal     arrsum
	    move    $t1,    $v0             # t1 has partial sum
	    addu    $sp,    $sp,        8   # shrink stack

	    lw      $s1,    8($sp)          # restore current address
	    lw      $s2,    4($sp)          # restore current n
	    addu    $sp,    $sp,        8   # shrink stack

	    lw      $t2,    0($s1)          # t2 = a[0]
	    add     $t2,    $t2,        $t0 # t2 = a[0] + s
	    add     $v0,    $t2,        $t1 # t2 = a[0] + s + partial sum

ret:
	    # EPILOGUE
	    move    $sp,    $fp
	    lw      $ra,    ($fp)
	    lw      $fp,    -4($sp)
	    jr      $ra
	
