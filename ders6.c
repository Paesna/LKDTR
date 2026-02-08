#include <stdio.h>

#include <fcntl.h>

#include <unistd.h>


int main (int argc,char **argv){
char *args[2];
args[0]=argv[1];
args[1]=NULL;
printf("nasilsin\n %d\n",getpid());
execvp(argv[1],args);
printf("naber\n");
return(0);

}
