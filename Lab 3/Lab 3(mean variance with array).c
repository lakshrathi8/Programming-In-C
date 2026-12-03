#include <stdio.h>
#include <math.h>

void main(){
int n , i;
float arr[100];
float sum = 0.0 , mean = 0.0 , variance_sum = 0.0 , variance = 0.0, deviation = 0.0;

printf("Enter the number of values: ");
scanf("%d" , &n);

printf("Enter values : ");
for(i = 0 ; i < n ; i++) {
	scanf("%f" , &arr[i]);
	sum = sum + arr[i];
}
mean = sum / n;

for(i=0 ; i<n ; i++) {
	float diff = arr[i] - mean;
	variance_sum = variance_sum + (diff*diff);
}

variance = variance_sum/n;
deviation = sqrt(variance);

printf("Mean = %.2f\n" , mean);
printf("Variance = %.2f\n" , variance);
printf("Deviation = %.2f\n" , deviation);


}