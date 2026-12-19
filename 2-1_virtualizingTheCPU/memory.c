#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

static double now(void)
{
    struct timespec t;
    if(clock_gettime(CLOCK_MONOTONIC,&t)==-1){
        perror("clock_gettime");
        exit(EXIT_FAILURE);
    }
    return t.tv_sec + t.tv_nsec /1e9;
}

static void Spin(int seconds)
{
    double start = now();
    while(now() - start < seconds){
        // 指定秒数経過まで待機
    }
}

int main (void)
{
    int *p = malloc(sizeof *perror);
    if(p == NULL){
        perror("malloc");
        return EXIT_FAILURE;
    }
    if(fork()<0){
        // アドレス空間をコピーした子プロセスを生成
        perror("fork");
        return EXIT_FAILURE;
    }
    long pid = (long)getpid();
    printf("(%ld) address pointed to by p: %p\n",
            pid, (void*)p);
    *p = 0;
    while(1){
        Spin(1);
        *p = *p +1;
        printf("(%ld) p: %d\n",pid,*p);
    }

}