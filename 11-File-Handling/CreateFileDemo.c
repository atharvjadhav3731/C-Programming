/*
 * File Name        : CreateFileDemo.c
 * Description      : Creates a new file named Demo.txt with 0777 permissions using the POSIX creat() system call.
 * Author           : Atharv Jadhav
 * Input            : None (creates Demo.txt in working directory)
 * Output           : File descriptor of the created Demo.txt file, or error message.
 * Algorithm        : Call creat("Demo.txt", 0777) and check for -1 on failure.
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

    fd= creat("Demo.txt",0777);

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