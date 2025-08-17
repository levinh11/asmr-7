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
	int max=player[0];
	for(i=0;i<n;i++){
		if(player[i]>max){
			max=player[i];
		}
	}
	int min=player[0];
	for(i=0;i<n;i++){
		if(player[i]<min){
			min=player[i];
		}
	}
	printf("gia tri cua a va b chua tat ca cac gia tri cua mang la:%d,%d",min,max);
}