#include <stdio.h>
#include <string.h>

int main(){
	char name[] = "Xin chao Ha Noi";
	printf("Chuoi ban dau la: %s\n" , name);
	
	printf("Chuoi dao nguoc la: \n");
	for(int i = strlen(name) - 1 ; i >= 0 ; i--){
		printf("%c " , name[i]);
	}
	
	return 0;
}
