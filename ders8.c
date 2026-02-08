#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>


void handle(){
printf("naber\n");
}
int main (){
signal(SIGINT,handle);
while(1){
pause();
}
return 0;
}
