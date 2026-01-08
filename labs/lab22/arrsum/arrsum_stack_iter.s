   # iterative

arrsum:

	    # PROLOGUE
	    subu    $sp,    $sp,        8           # expand stack by 8 bytes
	    sw      $ra,    8($sp)                  # push $ra (ret addr, 4 bytes)
	    sw      $fp,    4($sp)                  # push $fp (4 bytes)
	    addu    $fp,    $sp,        8           # set $fp to saved $ra

	    # local variable
	    subu    $sp,    $sp,        8           # stack increase
	    li      $t0,    4                       # s = 4. use t0 for s
	    li      $t1,    0                       # sum = 0. use t1 for sum
	    sw      $t0,    8($sp)                  # save s
	    sw      $t1,    4($sp)                  # save sum

	    lw      $t2,    4($fp)                  # load first param to t2
	    lw      $t3,    8($fp)                  # load second paramm to t3

loop:
	    beq     $t3,    $zero,      end_loop    # exit if I have n == 0

	    add     $t1,    $t1,        $t0         # sum += s
	    lw      $t4,    0($t2)                  # t4 = arr[i]
	    add     $t1,    $t1,        $t4         # sum += arr[i]

	    #handle the decrement of $a1 and increment of $a0
	    addi    $t2,    $t2,        4
	    subu    $t3,    $t3,        1

	    j       loop

end_loop:
	    move    $v0,    $t1

	    # EPILOGUE
	    move    $sp,    $fp                     # restore $sp
	    lw      $ra,    ($fp)                   # restore saved $ra
	    lw      $fp,    -4($sp)                 # restore saved $fp
	    j       $ra                             # return to kernel
