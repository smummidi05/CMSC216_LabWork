The purpose of this exercise is to practice gdb within emacs.
The command `M-x gdb' starts GDB in an IDE-like interface.  

Along with a classmate go over the following steps.

1. Run make
2. Execute emacs &
3. Select Tools-->Debugger(GDB)...  At the bottom make sure you
   see the name of your executable after gdb -i=mi 
   (e.g., gdb -i=mi driver). 
4. Press enter
5. Now list the contents of the main function (l main)
6. Set a breakpoint in main (b 4)
7. Select "Run" from the menu.  You will now see your 
   code in a buffer (name gud-driver). A red dot (breakpoint)
   is next to line 4.
8. Select "Next Line" from the menu.
9. Explore printing the following elements:

   p all_courses[0]
   p all_courses[1]
   p all_courses[0].title
   p all_courses[0].sections

10. Select "Step Line" from the menu
11. Explore printing the the parameters

   p course
   p title

12. Select "Next Line" from the menu
13. Select "Up Stack" from the menu to check the main stack entry
    a. You can also see the stack by selecting from the menu
       "Gud->GDB-Frames->Stack"
14. Using the down arrow (v symbol) select "Down Stack" to return
    to the init_course function.
15. You might want to explore all the buffers you currently have
    by selecting "Buffers-->Next Buffer" several times.
16. Set a breakpoint in line 14 of print_course by clicking on
    the left column (to the right of the number 14).
17. To ask the program to continue select "Continue" from the menu.
18. Select "Continue" again.
19. To run the program again select "Run" from the menu.
20. Modify the program so it reads the number of sections for
    the first course.  Run the debugger again. 
