/*
 * File Name        : DeleteFileUnlink.c
 * Description      : Deletes Demo.txt from the filesystem using the POSIX unlink() system call.
 * Author           : Atharv Jadhav
 * Input            : Existing Demo.txt file in current directory
 * Output           : Confirmation of file deletion or error message if Demo.txt is absent.
 * Algorithm        : Call unlink("Demo.txt") and check return status.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : POSIX headers <unistd.h> and <fcntl.h>
 */

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int status=0;

    status=unlink("Demo.txt");

    if(status==-1)
    {
        printf("Unable to Delete\n");
        return-1;
    }
    else
    {
        printf("file got successfully deleted\n");
    }
    
    return 0;
}