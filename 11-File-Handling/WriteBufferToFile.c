/*
 * File Name        : WriteBufferToFile.c
 * Description      : Opens Hello.txt in read-write mode and writes the first 10 bytes from a character buffer.
 * Author           : Atharv Jadhav
 * Input            : Existing Hello.txt file in current directory
 * Output           : File descriptor message; writes "Marvellous" (10 bytes) at start of Hello.txt.
 * Algorithm        : Open with O_RDWR, write 10 bytes from char Arr[], and close(fd).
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
    char Arr[]= "Marvellous Infosystems";

    fd= open("Hello.txt",O_RDWR);

    if(fd==-1)
    {
        printf("unable to Open the file\n");
        return -1;
    }
    else
    {
        printf("file gets opened with fd %d\n",fd);

        write(fd,Arr,10);

        close(fd);
    }
    return 0;
}