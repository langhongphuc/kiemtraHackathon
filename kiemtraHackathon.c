#include<stdio.h>
#include <math.h> 
int main(){
	int arr[100];
	int n;
	int choose;
	int arr[i];
	int sum = 0;
	int max; 
	int confirm, Y; 
    while(confirm == Y){
		printf("---------------MENU-------------");
		printf("1. Nhap so luong phan tu va gia tri cho tung mang\n");
		printf("2. In ra gia tri cac phan tu trong mang\n");
		printf("3. Tinh tong cac phan tu chan va tong cac phan tu le trong mang\n");
		printf("4. In ra gia tri lon nhat cua cac phan tu trong mang\n");
		printf("5. Them moi mot phan tu cuoi mang\n");
		printf("6. Xoa mot phan tu tai mot vi tri cu the\n ");
		printf("7. Sap xep mang theo thu tu tang dan\n");
		printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
		printf("9. In ra cac phan tu xuat hien dung 2 lan trong mang\n");
		printf("10. In so lan xuat hien cua 1 phan tu\n"); 
	} 
	switch(choose){
		case 1:
		printf("Nhap so luong phan tu:");
		scanf("%d",&n);
		if(n<0 || n>100){
			printf("Khong hop le");
			break; 
		} 
	}   printf("Nhap gia tri tung phan tu:");
	    scanf("%d",&arr[i]);
		if(n<0 || n>100){
			printf("Khong hop le");
			break; 
		} 
	    case 2:
		for(int i=0; i<n; i++){
		    printf("Cac gia tri trong mang:\n")
			scanf("%d",&arr[i]);
			break;	
		} 
	    case 3:
		if(n%2==0){
			printf("Tong cac phan tu chan la:\n",sum);
			 
		}else{
			printf("Tong cac phan tu le la:\n", sum);
			break; 
		}
		case 4:
		for(int i=0; i<=n; i++){
			printf("Gia tri lon nhat:\n", max);
		    break; 
		}
		case 5: 
		case 6:
		case 7:
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; i++) {
				arr[i] = arr[j];
			}
		}
		return 0;
}
