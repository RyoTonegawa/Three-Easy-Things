#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(void){
    int fd = open("ostep-demo.txt",
        O_WRONLY | O_CREAT | O_TRUNC,
        S_IRWXU
    );

    if(fd == -1){
        perror("open");
        return 1;
    }
    ssize_t rc = write(fd,"hello world",13);
    if(rc == -1){
        perror("write");
    } else if (rc != 13){
        fprintf(stderr,"Only %zd of 13bytes written\n",rc);
    }

    if(close(fd)== -1){
        perror("close");
        return 1;
    }
    return rc == 13 ? 0 :1;
}