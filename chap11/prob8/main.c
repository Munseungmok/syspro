#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <signal.h>
#include <unistd.h>

void p1(void);
void intHandler(int signo);
jmp_buf env;

int main(void)
{
    signal(SIGINT, intHandler);
    if (setjmp(env) != 0) {
        printf("Return due to interrupt\n");
        exit(0);
    } else
        printf("First pass\n");
    p1();
    return 0;
}

void p1(void)
{
    while (1) {
        printf("Loop\n");
        sleep(1);
    }
}

void intHandler(int signo)
{
    printf("Interrupt\n");
    longjmp(env, 1);
}
