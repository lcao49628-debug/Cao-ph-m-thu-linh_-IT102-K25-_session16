#include <stdio.h>
#include <string.h>

int main (){
	char name[100] = "Dung de anh nong";
	
	printf("Chuoi da khai bao la: %s\n" , name);
	printf("Cac ky tu trong chuoi bao gom dau cach la: \n");
	
	for(int i = 0 ; i < strlen(name) ; i++){
		printf("%c " , name[i]);
	}
		
	return 0;
}
