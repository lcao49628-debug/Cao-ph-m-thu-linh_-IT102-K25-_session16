#include <stdio.h>
#include <string.h>

int main(){
	char name[] = "Hello PTIT";
	char kyTu;
	int dem = 0;
	
	printf("Chuoi da nhap la: %s\n" , name);
	printf("Nhap vao mot ky tu bat ky: ");
	scanf("%c", &kyTu);
	
	for(int i = 0 ; i < strlen(name) ; i++){
		if(name[i] == kyTu){
			dem++;
		}
	}
	printf("Ky tu '%c' xuat hien %d lan trong chuoi. \n" , kyTu , dem);
	
	return 0;
}
