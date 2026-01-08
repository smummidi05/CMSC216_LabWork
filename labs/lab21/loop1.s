.data

var_i:	  .word   0
var_j:	  .word   0

	.text

main:
	    li      $t0,        1,      #
	    la      $t1,        var_i,  #
	    sw      $t0,        0($t1)                  # $t1 + 0 is the address of var_i

outer_loop:
	    bgt     $t0,        5,      end_loop        # condition check

	    li      $t2,        1,      #
	    la      $t3,        var_j,  #
	    sw      $t2,        0($t3)                  # $t3 + 0 is the address of var_j

inner_loop:
	    bgt     $t2,        $t0,    end_inner_loop  # condition check

	    li      $v0,        11                      # print_char code in $v0
	    li      $a0,        '*'                     # '*' in $a0
	    syscall                                     # print char

	    addi    $t2,        $t2,    1               # j++
	    sw      $t2,        0($t3)                  # $t3 + 0 is the address of var_j
	    j       inner_loop                          # jump to inner_loop
end_inner_loop:

	    li      $v0,        11                      # print_char code in $v0
	    li      $a0,        10                      # ASCII code of '\n' in $a0
	    syscall                                     # print char

	    addi    $t0,        $t0,    1               # i++
	    sw      $t0,        0($t1)                  # $t1 + 0 is the address of var_i
	    j       outer_loop                          # jump to outer_loop
end_loop:

	    jr      $ra
