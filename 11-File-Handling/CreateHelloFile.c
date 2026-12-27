/*
 * File Name        : CreateHelloFile.c
 * Description      : Creates a file named Hello.txt with 0777 permissions using the POSIX creat() system call.
 * Author           : Atharv Jadhav
 * Input            : None (creates/truncates Hello.txt in working directory)
 * Output           : File descriptor of the created Hello.txt file, or error message.
 * Algorithm        : Call creat("Hello.txt", 0777) and check return descriptor.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : POSIX headers <unistd.h> and <fcntl.h>
 */

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd =0;

    fd= creat("Hello.txt",0777);

    if(fd==-1)
    {
        printf("unable to create the file\n");
        return -1;
    }
    else
    {
        printf("Created file with fd %d\n",fd);
    }
    return 0;
}