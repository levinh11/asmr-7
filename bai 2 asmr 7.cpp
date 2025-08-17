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
	int min=abs(player[0] - x);
	int gan_nhat=player[0];
	for(i=0;i<n;i++){
		int khoang_cach=abs(player[i]-x);
		if(khoang_cach<min){
			min=khoang_cach;
			gan_nhat=player[i];
		}
	}
	printf("gia tri gan nhat la:%d",gan_nhat);
}