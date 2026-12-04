# aliasing_example.c
Within this program, Valgrind reported three issues:
1. Invalid read of size 4 at printf("reading b[2]=%d\n", b[2]);
This Valgrind error shows up because the program is trying to read a 4-byte int inside of b[2] but is unable to due to the memory already being free from the heap. This is caused by a use-after-free error, as the program is trying to access memory that is already free.

2. Invalid write of size 4 at b[3] = 1234;
This Valgrind error shows up because the program is trying to write a 4-byte int into b[3], which is already freed heap memory, meaning that there is a risk of corrupting its own or other variables' data. This is also caused by the use-after-free error for the same reasons that are explained in the first error.

3. Invalid read of size 4 at printf("  wrote b[3]=%d\n", b[3]);
This Valgrind error shows up because the program is trying to read b[3], which reads the offset value of 1234 that was used in the previous line of code. Due to the fact that it is trying to read a corrupt pointer, there are risks of possible corruption within the value b[3] itself. This is also caused by the use-after-free error, which was explained in the first error. 

A small error that I saw within the AI guide was that it was thinking that b[3] = 1324 rather than 1234 which is the correct line of code used within the program. 

# 
