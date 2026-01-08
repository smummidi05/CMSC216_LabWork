
.data
y:  .word   0, 1, 2, 3, 4
z:  .space  20

.text
main:
    #       
    # copy array
    #       
    la      $t2,    y               # load the address of y in $t2
    la      $t3,    z               # load the address of z in $t3
    li      $t4,    65              # assign 10 to $t4

    lw      $t0,    0($t2)          # load y[0]
    add     $t0,    $t0,        $t4
    sw      $t0,    0($t3)          # store y[0] to z[0]

    lw      $t0,    4($t2)          # load y[1]
    add     $t0,    $t0,        $t4
    sw      $t0,    4($t3)          # store y[1] to z[1]

    lw      $t0,    8($t2)          # load y[2]
    add     $t0,    $t0,        $t4
    sw      $t0,    8($t3)          # store y[2] to z[2]

    lw      $t0,    12($t2)         # load y[3]
    add     $t0,    $t0,        $t4
    sw      $t0,    12($t3)         # store y[3] to z[3]

    lw      $t0,    16($t2)         # load y[4]
    add     $t0,    $t0,        $t4
    sw      $t0,    16($t3)         # store y[4] to z[4]

    #       
    # print array z
    #       
    lw      $t0,    0($t3)          # load z[0]
    li      $v0,    11              # print y[1] in char
    move    $a0,    $t0
    syscall 

    lw      $t0,    4($t3)          # load z[1]
    li      $v0,    11              # print z[1] in char
    move    $a0,    $t0
    syscall 

    lw      $t0,    8($t3)          # load z[2]
    li      $v0,    11              # print z[2] in char
    move    $a0,    $t0
    syscall 

    lw      $t0,    12($t3)         # load z[3]
    li      $v0,    11              # print z[3] in char
    move    $a0,    $t0
    syscall 

    lw      $t0,    16($t3)         # load z[4]
    li      $v0,    11              # print z[4] in char
    move    $a0,    $t0
    syscall 

    jr      $ra                     # return to kernel
