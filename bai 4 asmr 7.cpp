#include <stdio.h>
#include <cmath>

int main() {
	int n, i;

    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    int player[n];
	for(i=0;i<n;i++){
		printf("nhap phan tu thu %d",i+1);
		scanf("%d" ,&player[i]);
	}
	int max=abs(player[0]);
	for(i=0;i<n;i++){
		if(abs(player[i])>max){
			max=abs(player[i]);
		}
	}
	printf("gia tri cua -x va x chua toan bo mang la:%d\n",max);
	printf("Doan can tim la: [%d, %d]", -max, max);
}