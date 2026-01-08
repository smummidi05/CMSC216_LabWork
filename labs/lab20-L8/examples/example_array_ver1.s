
.data
y:  .word   0, 1, 2, 3, 4
z:  .space  20

.text
main:
    la      $t2,    y               # load the address of y in $t2
    lw      $t0,    0($t2)          # load y[0]
    li      $v0,    1               # print y[0]
    move    $a0,    $t0
    syscall 

    lw      $t0,    4($t2)          # load y[1]
    li      $v0,    1               # print y[1]
    move    $a0,    $t0
    syscall 

    lw      $t0,    8($t2)          # load y[2]
    li      $v0,    1               # print y[2]
    move    $a0,    $t0
    syscall 

    lw      $t0,    12($t2)         # load y[3]
    li      $v0,    1               # print y[3]
    move    $a0,    $t0
    syscall 

    lw      $t0,    16($t2)         # load y[4]
    li      $v0,    1               # print y[4]
    move    $a0,    $t0
    syscall 

    jr      $ra                     # return to kernel
