#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
int main (){
printf("before fork");
int pid =fork();
if (pid<0){
printf("err");
}else if(pid==0){
printf("merhaba ben child \n");
}else if (pid>0){
printf("merhaba ben parent \n");
}
printf("beraber \n");
return(0);

}
