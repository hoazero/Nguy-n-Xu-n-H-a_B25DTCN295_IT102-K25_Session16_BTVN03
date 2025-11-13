#include <stdio.h>
#include <string.h>

int main(){
	char str[] = "dau pha thuong khung";
	int size = sizeof(str) / sizeof(char);
	for(int i = size-1;i >= 0;i--){
		printf("%c", str[i]);
	}
	return 0;
}
