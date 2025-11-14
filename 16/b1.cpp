#include <stdio.h>
#include <string.h>

int main(){
	char name [100];
	
	printf("Nhap vao mot chuoi ky tu: ");
	fgets(name , sizeof(name) , stdin);
	name[strcspn(name , "\n")] = '\0';
	
	printf("Chuoi vua nhap la: %s\n" , name);
	printf("Do dai chuoi la: %d\n" , strlen(name));
	
	return 0;
}
