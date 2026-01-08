.data

literal1:   .asciiz "Hello, world!"
str:   .space  30

.text

main:   
    la      $t0,    literal1    # address of literal1 in $t0

    li      $v0,    4           # print_string code in $v0
    move    $a0,    $t0         # address of literal1 in $a0
    syscall 

    li      $v0,    11          # print_char code in $v0
    li      $a0,    0xa         # ASCII code for new line char
    syscall 

    la      $t0,    str         # address of str in $t0
    li      $v0,    8           # read_string code in $v0
    move    $a0,    $t0         # address in $a0
    li      $a1,    30          # length of string in $a1
    syscall 

    li      $v0,    11          # print_char code in $v0
    li      $a0,    91          # ASCII code for [
    syscall 

    li      $v0,    4           # print_string code in $v0
    move    $a0,    $t0         # address of str in $a0
    syscall 

    li      $v0,    11          # print_char code in $v0
    li      $a0,    93          # ASCII code for ]
    syscall 

    jr      $ra                 # return to kernel
