.data

str1:	   .asciiz "Stay strong\n"
str2:	   .asciiz "Stay positive\n"
var1:	   .word   -1
var2:	   .byte   'A'

	.text

main:
	    li      $v0,    5               # read_int code in $v0
	    syscall                         # input int in $v0

	    move    $t3,    $v0             # keep entered int in $t3
	    sw      $t3,    var1            # save $t3 as var1 value

	    lb      $t2,    var2            # load var2 value
	    li      $t4,    65              # ASCII of 'A'
if:
	    bge     $t3,    3,      fpath   # if var1 >= 3, jump to else
	    bne     $t2,    $t4,    fpath   # if var2 != 'A', jump to else

	    la      $t0,    str1            # address of str1 in $t0
	    j       end_if
fpath:
	    la      $t0,    str2            # address of str1 in $t0
end_if:
	    li      $v0,    4               # print_string code in $v0
	    move    $a0,    $t0             # address of str1 in $a0
	    syscall

	    jr      $ra    
