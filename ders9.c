#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <string.h>

#include <sys/wait.h>

void handle(int sig){

}


int main (){ char buf[1000]; int byte_count; while (1){ 
signal(SIGINT,handle);
byte_count=read(0,buf,sizeof(buf)); 
if(buf[byte_count-1]=='\n'){ buf[byte_count-1]='\0';
}
if(!strcmp(buf,"exit")){
printf("exitlendi\n");
exit(0);
}
int pid=fork();
if(pid==0){
char *args[2];
args[0]=buf;
args[1]=NULL;
execvp(buf,args);
}
else{
wait(NULL);
}
}
return(0);

}
