#include <stdio.h>

int main() {

int n , i , j , mat[100][100];
scanf("%d" , &n);

	for(i=0; i<n; i++){
		for(j=0 ; j<n ; j++){
			scanf("%d" , &mat[i][j]);
		}
	}

	for(j=0 ; j<n ; j++){
		for(i = 0; i<n ; i++){
			printf("%d " , mat[i][j]);
		}
		printf("\n");
		
	}
	
	return 0;
}
