#include <stdio.h>
#include <math.h>
int main() {
	int choice , size , array[100] , min = 0 , max = 0 , sum = 0 , viTri , value , temp , found = 0 , x , isPrime , soNguyenTo , minIndex;
	do{
		printf("\n--------------------MENU--------------------\n");
		printf("1 . Nhap so phan tu va gia tri cua mang\n");
		printf("2 . In ra gia tri cac phan tu trong mang\n");
		printf("3 . Tim gia tri nho nhat va lon nhat trong mang\n");
		printf("4 . In ra tong cua tat ca cac phan tu\n");
		printf("5 . Them mot phan tu vao cuoi mang,phan tu moi them vao mang phai do nguoi dung nhap vao\n");
		printf("6 . Xoa phan tu tai 1 vi tri cu the\n");
		printf("7 . Sap xep theo thu tu tang dan(Bubble sort)\n");
		printf("8 . Cho nguoi dung nhap vao mot phan tu,tim kiem xem phan tu do co ton tai trong mang hay khong\n");
		printf("9 . In ra toan bo so nguyen to trong mang\n");
		printf("10. Sap xep mang theo thu tu tang dan(Selection sort)\n");
		printf("11. Thoat chuong trinh\n");
		printf("--------------------------------------------\n");
		printf("Moi ban nhap lua chon : ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Moi ban nhap so phan tu trong mang :");
				scanf("%d",&size);
				for(int i = 0 ; i < size ; i++){
					printf("array[%d] = ",i);
					scanf("%d",&array[i]);
				}
				break;
			case 2:
				for(int i = 0 ; i < size ; i++){
					printf("array[%d] = %d\n",i,array[i]);
				}
				break;
			case 3:
				min = array[0];
				max = array[0];
				for(int i = 0 ; i < size ; i++){
					if(array[i] > max){
						max = array[i];
					}
					if(array[i] < min){
						min = array[i];
					}
				}
				printf("gia tri lon nhat la : %d\n",max);
				printf("gia tri nho nhat la : %d\n",min);
				break;
			case 4:
				for(int i = 0 ; i < size ; i++){
					sum += array[i];
				}
				printf("Tong cua cac phan tu la : %d\n",sum);
				break;
			case 5:
				printf("Moi ban nhap vi tri muon them : ");
				scanf("%d",&viTri);
				for(int i = size ; i > viTri ; i--){
					array[i] = array[i - 1];
				}
				printf("Moi ban nhap gia tri muon them : ");
				scanf("%d",&value);
				array[viTri] = value;
				size++;
				printf("them thanh cong\n");
				break;
			case 6:
				printf("Moi ban nhap vi tri muon xoa : ");
				scanf("%d",&viTri);
				for(int i = viTri ; i < size - 1 ; i++){
					array[i] = array[i + 1];
				}
				size--;
				printf("xoa thanh cong\n");	
				break;		
			case 7:
				for(int i = 0 ; i < size - 1 ; i++){
					for(int j = 0 ; j < size - i - 1 ; j++){
						if(array[j] > array[j+1]){
							temp = array[j];
							array[j] = array[j+1];
							array[j+1] = temp;
						}
					}
				}
				printf("sap xep thanh cong\n");
				break;
			case 8:
				printf("Moi ban nhap phan tu can tim : ");
				scanf("%d",&x);
				for(int i = 0 ; i < size ; i++){
					if(array[i] == x){
						found = 1;
						printf("phan tu %d ton tai trong mang tai vi tri %d\n",x,i);
						break;
					}
				}
				if(!found){
					printf("phan tu %d khong ton tai trong mang\n",x);
				}
				break;	
			case 9:
				printf("cac so nguyen to trong mang la :\n");
				soNguyenTo = 0;
				for(int i = 0 ; i < size ; i++){
					isPrime = 1;
					if(array[i] < 2){
						isPrime = 0;
					}else{
						for(int j = 2 ; j * j < size ; j++){
							if(array[i] % j == 0){
								isPrime = 0;
								break;
							}
						}
					}
					if(isPrime){
						printf("array[%d] = %d\n", i , array[i]);
						soNguyenTo = 1;						
					}
				}
				if(!soNguyenTo){
					printf("Khong co so nguyen to nao\n");
				}
				break;
			case 10:
				for (int i = 0; i < size - 1; i++) {
                    minIndex = i;
                    for (int j = i + 1; j < size; j++) {
                        if (array[j] < array[minIndex]) {
                            minIndex = j;
                        }
                    }
                    temp = array[i];
                    array[i] = array[minIndex];
                    array[minIndex] = temp;
                }
                printf("Sap xep thanh cong\n");
                break;				
			case 11:
				printf("Thoat chuong trinh");
				break;
			default:
				printf("Loi chuong trinh");
		}
	}while(choice != 11);
    return 0;
}

