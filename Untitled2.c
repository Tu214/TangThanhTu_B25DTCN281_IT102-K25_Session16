#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "Helo World";
	printf("chuoi: %s\n",str);
	printf("cac ki tu trong chuoi:");
	for(int i = 0 ; i < strlen(str) ; i++){
		printf("%c ",str[i]);
	}
	return 0;
}
