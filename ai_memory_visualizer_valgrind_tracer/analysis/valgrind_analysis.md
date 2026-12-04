# aliasing_example.c
Within this program, Valgrind reported three issues:
1. Invalid read of size 4 at printf("reading b[2]=%d\n", b[2]);
This Valgrind error shows up because the program is trying to read a 4-byte int inside of b[2] but is unable to due to the memory already being free from the heap. This is caused by a use-after-free error, as the program is trying to access memory that is already free.

2. Invalid write of size 4 at b[3] = 1234;
This Valgrind error shows up because the program is trying to write a 4-byte int into b[3], which is already freed heap memory, meaning that there is a risk of corrupting its own or other variables' data. This is also caused by the use-after-free error for the same reasons that are explained in the first error.

3. Invalid read of size 4 at printf("  wrote b[3]=%d\n", b[3]);
This Valgrind error shows up because the program is trying to read b[3], which reads the offset value of 1234 that was used in the previous line of code. Due to the fact that it is trying to read a corrupt pointer, there are risks of possible corruption within the value b[3] itself. This is also caused by the use-after-free error, which was explained in the first error. 

A small error that I saw within the AI guide was that it was thinking that b[3] = 1324 rather than 1234 which is the correct line of code used within the program. 

# heap_example.c
Within this program, Valgrind reported one main issue:
1. 6 bytes in 1 blocks are definitely lost in loss record 1 of 1
This Valgrind error shows up because not all of the memory is freed from the heap. Within the program, bob is fully freed, as the program frees bob->name followed by free(bob).In the case of alice the program never freed her name and instead just freed the alice variable. Because of this, alice->name is still located inside the memory heap and is now impossible to free, causing a memory leak. This is a memory leak that can consume more RAM, giving the operating system a chance to fail.

When checking with AI, I found no issues with what it was saying other than it repeating information over and over again.

# crash_example.c
Within this program, Valgrind reported one main issue:
1. Invalid write of size 4 at 0x10928A: main (crash_example.c:32) Address 0x0 is not stack'd, malloc'd or (recently) free'd
This error shows up due to a NULL pointer dereference as the program tries to write a 4-byte int into nums[0]. The reason why this happens is that nums begins as NULL within the program, meaning that there is no memory within the stack or the heap for int 42 to write into nums[0].

When looking at this with AI, it thinks that nums has been recently freed rather than the actual truth, which is that nums is equal to NULL due to a condition within the allocate_numbers function. 
