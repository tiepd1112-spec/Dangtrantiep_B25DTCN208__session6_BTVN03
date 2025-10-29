#include <stdio.h>
int main(){
	int N;
	printf("Nhap so nguyen N:");
	scanf("%d",&N);
	int sum = 0;
	for(int i = 1; i<=N; i++){
		sum +=i ;
	}
	printf("Tong tu 1 den %d la: %d",N,sum);
	return 0;
	
}


