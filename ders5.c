#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
int main (){
printf("before fork");
int pp[2];
char buf[123];

pipe(pp);
int pid =fork();

if (pid<0){
printf("err\n");
}else if(pid==0){
read(pp[0],buf,6);
write(1,buf,6);
}else if (pid>0){
write(pp[1],"naber",6);
}
sleep(5);
return(0);

}
