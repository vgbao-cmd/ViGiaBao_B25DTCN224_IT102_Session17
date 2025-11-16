#include<stdio.h>
#include<string.h>
int main(){

	char str[100];
	int choice;
		printf("Nhap vao mot chuoi ky tu: ");
		fgets(str,sizeof(str),stdin);
	do{
		printf("\n-------------MENU--------------\n");
		printf("Nhap 1:In ra chuoi voi toan bo ky tu duoc chuyen thanh chu hoa\n");
		printf("Nhap 2:In ra chuoi voi toan bo ky tu duoc chuyen thanh chu thuong\n");
		printf("Nhap 3:Thoat chuong trinh\n");
		printf("Nhap lua chon cua ban: ");
		scanf("%d",&choice);
	switch(choice){
		case 1:
			for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;		
		}				
		}
			printf("Chuoi duoc chuyen thanh chu hoa: %s",str);
			break;
		case 2:
			for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;		
		}				
		}
			printf("Chuoi duoc chuyen thanh chu thuong: %s",str);
			break;
		case 3:
			printf("Ket thuc chuong trinh!!!!!!!!!!!!!");
			break;
		default:
			printf("Nhap lai lua chon!!!!!!!\n");
}

}while(choice!=3);
	return 0;
}
