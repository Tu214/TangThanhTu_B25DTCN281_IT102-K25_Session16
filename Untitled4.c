#include<stdio.h>
#include<string.h>

int main(){
	char str[] = "lapp triinh C";
	char n;
	int count = 0;
	
	printf("chuoi: %s\n",str);
	
	printf("nhap ki tu:");
	scanf("%c",&n);
	
	for(int i = 0 ; i < strlen(str) ; i++){
		if(str[i] == n){
			count++;
		}
	}
	printf("ki tu '%c' tim thay %d ki tu trong chuoi",n,count);
	return 0;
}
