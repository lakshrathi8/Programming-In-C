#include <stdio.h>
void main(){
int sum =0, num;
scanf("%d" , &num);
	
if(num<10000 || num>99999)
	printf("Invalid input");
else{
while(num>0)
	{
sum = num%10 + sum;
num = num/10;
	}
printf("%d" , sum);
	}

}

