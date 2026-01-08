    # example_0.s

.data

.text
main:
    li      $t0,    45          # $t0 = 45 (first operand)
    li      $t1,    29          # $t1 = 29 (second operand)
    mul     $t1,    $t0,    $t1 # $t1 = 45 * 29

    li      $v0,    1           # print_int code in $v0
    move    $a0,    $t1         # int to print in $a0
    syscall                     # printf("%d", 45 * 29)

    jr      $ra                 # return to kernel
