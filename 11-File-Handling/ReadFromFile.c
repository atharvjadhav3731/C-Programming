/*
 * File Name        : ReadFromFile.c
 * Description      : Opens Hello.txt in read-only mode, reads 13 bytes into a buffer, and prints the content.
 * Author           : Atharv Jadhav
 * Input            : Existing Hello.txt file in current directory
 * Output           : File descriptor and first 13 bytes read from Hello.txt.
 * Algorithm        : Call open() with O_RDONLY, read() 13 bytes into zero-initialized char array, then close().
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
    char Arr[20]={'\0'};

    fd= open("Hello.txt",O_RDONLY);

    if(fd==-1)
    {
        printf("unable to Open the file\n");
        return -1;
    }
    else
    {
        printf("file gets opened with fd %d\n",fd);

        read(fd,Arr,13);

        printf("Data From File is : %s\n",Arr);

        close(fd);
    }
    return 0;
}