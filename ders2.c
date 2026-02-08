#include <stdio.h>

#include <fcntl.h>

#include <unistd.h>


int main (){

char buf[1000];
int fd = open("naber",O_WRONLY | O_APPEND);
dup2(fd,1);
printf("%d",getpid());

return(0);

}
