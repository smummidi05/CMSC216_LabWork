    # example_1.s

.data
str1:
    .asciiz "result: "

var_i:
    .word   16


.text
main:
    li      $v0,    4           # print_str code in $v0
    la      $a0,    str1        # address of str in $a0
    syscall                     # printf("%s", str1)

    li      $t0,    -1          # $t0 = -1 (first operand)
    sra     $t0,    $t0,    1   # $t0 = $t0 >> 1 -- arithmetic shift right

    li      $v0,    1           # print_int code in $v0
    move    $a0,    $t0         # int to print in $a0
    syscall                     # printf("%d", $t0 >> 1)

    li      $v0,    11          # print_char code in $v0
    li      $a0,    10          # ascii('\n') == 10
    syscall                     # printf('\n')


    la      $t1,    str1
    lb      $t2,    0($t1)      # load a single byte.

    # print address
    li      $v0,    1           # print_int code in $v0
    move    $a0,    $t1         # int to print in $a0
    syscall                     # printf("%d", $t1)

    li      $v0,    11          # print_char code in $v0
    li      $a0,    10          # ascii('\n') == 10
    syscall                     # printf('\n')

    # print data (char)
    li      $v0,    11          # print_int code in $v0
    move    $a0,    $t2         # int to print in $a0
    syscall                     # printf("%d", $t1)

    li      $v0,    11          # print_char code in $v0
    li      $a0,    10          # ascii('\n') == 10
    syscall                     # printf('\n')

    # let's modify the string
    addi    $t2,    1           # $t2 now has ascii code for 't'
    sb      $t2,    0($t1)      # save it to the mem address

    # print the string again
    li      $v0,    4           # print_str code in $v0
    la      $a0,    str1        # address of str in $a0
    syscall                     # printf("%s", str1)

    li      $v0,    11          # print_char code in $v0
    li      $a0,    10          # ascii('\n') == 10
    syscall                     # printf('\n')

    jr      $ra                 # return to kernel
