#include <stdio.h>

#include <fcntl.h>

#include <unistd.h>


int main (){

char buf[1000];
// int fd = open("naber",O_WRONLY );
int  pp[2];
pipe(pp);
write(pp[1],"naberiyifln",12);
read(pp[0],buf,12);
printf("%s",buf);

return(0);

}
