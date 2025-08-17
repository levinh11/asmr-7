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
	int x;
	printf("nhap gia tri cua x:");
	scanf("%d",&x);
	int max=abs(player[0] - x);
	int xa_nhat=player[0];
	for(i=0;i<n;i++){
		int khoang_cach=abs(player[i]-x);
		if(khoang_cach>max){
			max=khoang_cach;
			xa_nhat=player[i];
		}
	}
	printf("gia tri xa nhat la:%d",xa_nhat);
}