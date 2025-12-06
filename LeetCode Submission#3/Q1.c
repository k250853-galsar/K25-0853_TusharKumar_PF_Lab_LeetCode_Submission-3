//Completed
#include<stdio.h>
#include<string.h>

void reverseVowels(int n, char *s){
    char *ptr[n];
	int j=0;
    for(int i=0; i<n; i++) {
        if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U' || 
           s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u') {
            ptr[j++] = &s[i];
        }
    }
    
    for(int i=0; i<j/2; i++) {
        char temp = *ptr[i];
        *ptr[i] = *ptr[j - i - 1];
        *ptr[j - i - 1] = temp;
    }
}

int main(){
	int s[100];
	printf("Enter a string: ");
	scanf("%[^\n]", s);
	int length=strlen(s);
	reverseVowels(length, s);
	printf("%s", s);
	
	return 0;
}
