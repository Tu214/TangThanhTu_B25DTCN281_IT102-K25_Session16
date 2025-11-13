#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("nhap chuoi:");
	fgets(str,sizeof(str),stdin);
	
    str[strcspn(str, "\n")] = '\0';
	
	printf("chuoi vua nhap: %s\n",str);
	printf("do dai cua chuoi: %lu",strlen(str));
	
	return 0;
}
