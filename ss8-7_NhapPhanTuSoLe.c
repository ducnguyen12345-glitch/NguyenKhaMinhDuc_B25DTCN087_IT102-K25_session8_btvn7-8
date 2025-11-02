#include <stdio.h>

int main(){
	int n, i = 0;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	int a[n];
	
	for(i=0; i<n; i++){
		do{
			printf("Nhap phan tu trong mang(so le): ");
		 	scanf("%d", &a[i]);
		 		if(a[i]%2==0){
		 			printf("So khong hop le, vui long nhap lai!");
				 }
		}while(a[i]%2==0);
	}
	
	printf("Cac so le trong mang la: ");
	for(i=0; i<n; i++){
		printf("%d, ", a[i]);
	}	
	return 0;
}

