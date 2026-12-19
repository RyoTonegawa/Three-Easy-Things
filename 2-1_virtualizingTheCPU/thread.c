#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <string.h>

volatile int counter = 0;
int loops;

static void check(int err){
    if(err != 0){
        fprintf(stderr,"pthread:%s\n",strerror(err));
        exit(EXIT_FAILURE);
    }

}
void *worker(void *arg){
    (void)arg;
    for(int i = 0;i <loops; i++){
        counter ++;
    }
    return NULL;
}

int main(int argc, char *argv[]){
    if(argc != 2){
        fprintf(stderr,"usage %s <value>\n", argv[0]);
        return EXIT_FAILURE;
    }
    loops = atoi(argv[1]);
    pthread_t p1,p2;

    printf("Initial value : %d\n", counter);
    // 1プロセスに二つのワーカースレッドを立てる
    check(pthread_create(&p1, NULL, worker, NULL));
    check(pthread_create(&p2, NULL, worker, NULL));
    // メインスレッドで両スレッドの終了をまつ
    check(pthread_join(p1, NULL));
    check(pthread_join(p2, NULL));

    printf("Final value : %d\n", counter);
}
