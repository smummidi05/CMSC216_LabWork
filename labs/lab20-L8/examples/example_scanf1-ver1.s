
.data
y:  .word   0
str1:

.text
main:
    li      $v0,    5           # read_int code in $v0
    syscall                     # input int in $v0
    sw      $v0,    y           # end scanf("%d", &y)
    move    $t1,    $v0         # $t1 = in-use y

    li      $t0,    45          # $t0 = 45 (first operand)
    mul     $t0,    $t0,    $t1 # $t0 = 45 * y (result)

    li      $v0,    1           # printf("%d", result)
    move    $a0,    $t0
    syscall 

    jr      $ra                 # return to kernel
