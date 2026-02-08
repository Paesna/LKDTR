#include<stdio.h>

int main(int argc,char *argv[]){
char secim =argv[1][0];

switch (secim){
case 'R' :
printf("\033[31m");
break;
case 'G' :
printf("\033[32m");
break;
case 'B' :
printf("\033[34m");
break;
case '0' :
printf("\033[0m");
break;
default : 
printf("gecersiz renk");

}
}
