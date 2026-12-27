/*
 * File Name        : WriteStringToFile.c
 * Description      : Opens Hello.txt in read-write mode and writes the 13-byte literal "Jay Ganesh..." at offset 0.
 * Author           : Atharv Jadhav
 * Input            : Existing Hello.txt file in current directory
 * Output           : File descriptor message; writes "Jay Ganesh..." into Hello.txt.
 * Algorithm        : Open with O_RDWR, call write(fd, "Jay Ganesh...", 13), and close(fd).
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

        write(fd,"Jay Ganesh...",13);

        close(fd);
    }
    return 0;
}