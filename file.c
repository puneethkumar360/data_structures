#include<stdio.h>
int main(){
    char c;
    printf("enter the letter");
    scanf("%c",&c);
    if(c=='A'||c=='O'||c=='E'||c=='I'||c=='a'||c=='o'||c=='e'||c=='i'||c=='u'||c=='U')
    printf("%c is a vowel ",c);
    else
    printf("it is a constant");




    return 0;
}