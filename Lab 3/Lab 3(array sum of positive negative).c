#include <stdio.h>

int main(){
	int n , i , arr[10] , sum_pos = 0 , sum_neg = 0;

	scanf("%d" , &n);
	
	for (i=0 ; i<n ; i++){
		scanf("%d" , &arr[i]);
		if (arr[i]>0)
			sum_pos += arr[i];
		else if (arr[i]<0)
			sum_neg += arr[i];
	}
	printf("%d\n" , sum_pos);
	printf("%d\n" , sum_neg);

return 0;
	
}