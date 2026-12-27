/*
 * File Name        : OpenAndCloseFile.c
 * Description      : Opens Hello.txt in read-write mode using open() and closes the descriptor with close().
 * Author           : Atharv Jadhav
 * Input            : Existing Hello.txt file in current directory
 * Output           : File descriptor on success, or error message if Hello.txt does not exist.
 * Algorithm        : Call open("Hello.txt", O_RDWR) and close(fd).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : POSIX headers <unistd.h> and <fcntl.h>; requires Hello.txt
 */

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd =0;

    fd= open("Hello.txt",O_RDWR);

    if(fd==-1)
    {
        printf("unable to Open the file\n");
        return -1;
    }
    else
    {
        printf("file gets opened with fd %d\n",fd);

        close(fd);
    }
    return 0;
}