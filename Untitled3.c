#include<stdio.h>
#include<string.h>

int main(){
	char str[] = "zdgnouD yaht";
	printf("chuoi:%s\n",str);
	int lenght = strlen(str);
	printf("chuoi sau khi dao nguoc:");
	for(int i = lenght; i >= 0 ; i--){
		printf("%c",str[i]);
	}
	return 0;
}
