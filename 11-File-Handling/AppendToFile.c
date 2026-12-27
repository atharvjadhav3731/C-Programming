/*
 * File Name        : AppendToFile.c
 * Description      : Opens Hello.txt with O_RDWR | O_APPEND and appends 10 bytes to the end of the file.
 * Author           : Atharv Jadhav
 * Input            : Existing Hello.txt file in current directory
 * Output           : File descriptor message; appends "Marvellous" to Hello.txt.
 * Algorithm        : Open with O_RDWR | O_APPEND, write 10 bytes from char Arr[], and close(fd).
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

    fd= open("Hello.txt",O_RDWR | O_APPEND);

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