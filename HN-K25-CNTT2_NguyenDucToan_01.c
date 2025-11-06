#include <stdio.h>
#define MAX 100
#include <math.h>

int main(){
	int n,a,i,j,x,choice,isPrime,pos,add,left=0,right=n-1,mid,found=0,minIndex,temp;
	int arr[MAX],min=arr[0];
	int daNhap=0;
	do{
		printf("----------MENU----------\n");
		printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2. In ra gia tri cac phan tu trong mang\n");
		printf("3. In cac so la so nguyen to co trong mang\n");
		printf("4. Tim gia tri nho nhat trong mang\n");
		printf("5. Them moi mot phan tu vao vi tri cu the\n");
		printf("6. Xoa phan tu tai mot vi tri cu the\n");
		printf("7. Sap xep mang theo thu tu tang dan\n");
		printf("8. Kiem tra su ton tai cua phan tu co trong mang\n");
		printf("9. In mang sao cho toan bo so le dung truoc, so chan dung sau\n");
		printf("10. Sap xep mang theo thu tu nguoc lai\n");
		printf("Nhap lua chon: ");
		scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("Nhap so luong phan tu: ");
			scanf("%d",&n);
			for(i=0;i<n;i++){
				printf("Nhap gia tri phan tu thu %d: ",i);
				scanf("%d",&arr[i]);
				}
			daNhap=1;
			break;
		case 2:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			printf("Gia tri cac phan tu trong mang: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
				}
				printf("\n");			
			break;
		case 3:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			printf("Cac so nguyen to trong mang la: ");
			for(i=0;i<n;i++){
				if(arr[i]<2){
					continue;
				}
				isPrime=1;
				for(j=2;j<=sqrt(arr[i]);j++){
					if(arr[i]%j==0){
						isPrime=0;
						break;
					}
				}
				if(isPrime){
					printf("%d ",arr[i]);
				}
			}
			printf("\n");
			break;
		case 4:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			for(i=0;i<n;i++){
				if(arr[i]<min){
					min=arr[i];
				}
			}
			printf("Gia tri nho nhat cua mang la: %d\n",min);
			break;
		case 5:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			printf("Nhap gia tri can them: ");
			scanf("%d",&add);
			printf("Nhap vi tri can them: ");
			scanf("%d",&pos);
			if(pos<0||pos>n){
				printf("Vi tri khong hop le!\n");
				break;
				}
			for(i=n;i>pos;i--){
				arr[i]=arr[i-1];
			}
				arr[pos]=add;
				n++;
			break;
		case 6:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			printf("Nhap vi tri can xoa: ");
			scanf("%d",&pos);
			if(pos<0||pos>=n){
				printf("Vi tri khong hop le!\n");
				break;
				}
			for(i=pos;i<n;i++){
				arr[i]=arr[i+1];
				}
			n--;
			break;
		case 7:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			for(i=0;i<n-1;i++){
				minIndex=i;
				for(j=i+1;j<n;j++){
					if(arr[j]<arr[minIndex]){
						minIndex=j;
					}
				}
				temp=arr[i];
				arr[i]=arr[minIndex];
				arr[minIndex]=temp;
			}
			printf("Mang sau khi sap xep: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			printf("\n");
			break;
		case 8:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			printf("Nhap gia tri can tim: ");
			scanf("%d",&x);
			while(left<=right){
				mid=(left+right)/2;
				if(arr[mid]==x){
					printf("Chi so cua %d la %d.",x,i);
					found=1;
					break;
				}else if(arr[mid]<x){
					left=mid+1;
				}else{
					right=mid-1;
				}
			}
			if(!found){
				printf("Khong tim thay.\n");
			}
			break;
		case 10:
			if(!daNhap){
				printf("Mang rong!\n");
				break;
				}
			i=0;
			j=n-1;
			while(i<j){
				a=arr[i];
				arr[i]=arr[j];
				arr[j]=a;
				i++;
				j--;
				}
			printf("Mang sau khi dao nguoc: ");
			for(i=0;i<n;i++){
				printf("%d ",arr[i]);
				}
			break;
		}
	}while(choice!=10);
	return 0;
}
