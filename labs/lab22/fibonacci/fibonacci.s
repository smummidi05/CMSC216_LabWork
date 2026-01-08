 .text

	# fibonacci(uint n): #######################################
	#   if (n  == 0):
	#      return 0
	#   if (n  == 1):
	#      return 1
	#   return fibonacci(n-1) + fibonacci(n-2)
	#
fibonacci:
	   # PROLOGUE
	   subu $sp, $sp, 8        # expand stack by 8 bytes
	   sw   $ra, 8($sp)        # push $ra (ret addr, 4 bytes)
	   sw   $fp, 4($sp)        # push $fp (4 bytes)
	   addu $fp, $sp, 8        # set $fp to saved $ra

	   # base cases
	   beq  $a0, 1, fibonacci_ret1  # if n == 1 goto ret1
	   beq  $a0, 0, fibonacci_ret0  # if n == 0 goto ret0

	   # n > 1: save s0, s1 on stack before using them
	   subu $sp, $sp, 8        # expand stack by 8 bytes
	   sw   $s0, 8($sp)        # push $s0
	   sw   $s1, 4($sp)        # push $s1

	   subu $a0, $a0, 1        # n-1
	   move $s0, $a0           # use s0 to save n-1
	   jal  fibonacci          # v0 = fibonacci(n-1)
	   move $s1, $v0           # use s1 to save fibonacci(n-1)
	   subu $a0, $s0, 1        # n-2
	   jal  fibonacci          # v0 = fibonacci(n-2)
	   addu $v0, $v0, $s1      # v0 = fibonacci(n-2) + fibonacci(n-1)

	   lw   $s0, -8($fp)       # restore s0
	   lw   $s1, -12($fp)      # restore s1
	   b    fibonacci_return

fibonacci_ret1:
	   li   $v0, 1             # rval = 1
	   b    fibonacci_return
fibonacci_ret0:
	   li   $v0, 0             # rval = 0
fibonacci_return:
	   # EPILOGUE
	   move $sp, $fp           # restore $sp
	   lw   $ra, ($fp)         # restore saved $ra
	   lw   $fp, -4($sp)       # restore saved $fp
	   j    $ra                # return
	# end fibonacci ############################################
