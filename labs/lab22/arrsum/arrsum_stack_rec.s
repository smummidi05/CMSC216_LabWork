    # arguments are passed using stack

arrsum:
    # PROLOGUE
    subu    $sp,    $sp,        8
    sw      $ra,    8($sp)
    sw      $fp,    4($sp)
    addu    $fp,    $sp,        8

    subu    $sp,    $sp,        4   # grow stack
    li      $t0,    4               # set 4 to t0 (for s)
    sw      $t0,    4($sp)          # save s

    lw      $t1,    4($fp)          # t1 = address
    lw      $t2,    8($fp)          # t2 = n

    bne     $t2,    $zero,      rec # if n != 0, go to rec
    li      $v0,    0               # return 0
    j       ret

rec:
    # saving current state (address and n). caller-save regs
    subu    $sp,    $sp,        12  # grow stack for "caller-save regs"
    sw      $t0,    12($sp)         # save current s
    sw      $t1,    8($sp)          # save current address
    sw      $t2,    4($sp)          # save current n

    # updating current state before making recursive call
    add     $t1,    $t1,        4   # address + 4 ; next element address
    sub     $t2,    $t2,        1   # n - 1

    # saving for argument passing
    subu    $sp,    $sp,        8   # grow stack
    sw      $t2,    8($sp)          # arg: updated n
    sw      $t1,    4($sp)          # arg: updated address

    # now call arrsum recursively
    jal     arrsum
    addu    $sp,    $sp,        8   # shrink stack (args)

    # restoring state
    lw      $t0,    12($sp)         # restore saved s
    lw      $t1,    8($sp)          # restore saved address
    lw      $t2,    4($sp)          # restore saved n
    addu    $sp,    $sp,        12  # shrink stack (saved state)

    # post-processing
    lw      $t4,    0($t1)          # t4 = a[0]
    add     $t4,    $t4,        $t0 # t4 = a[0] + s
    add     $v0,    $v0,        $t4 # v0 = partial sum + a[0] + s

ret:
    # EPILOGUE
    move    $sp,    $fp
    lw      $ra,    ($fp)
    lw      $fp,    -4($sp)
    jr      $ra
