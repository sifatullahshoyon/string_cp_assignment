#include<stdio.h>
#include<string.h>
int main(){
    char s[100001];
    scanf("%s" , &s);
    // printf("%s" , s);
    int length_s = strlen(s);
    // printf("%d",length_s);
    char vowels[6] = {'a' , 'e' , 'i' , 'o' , 'u' , '\0'};
    // printf("%c" , vowels[4]);
    int count = 0;
    for(int i=0; i< length_s; i++){
        if(s[i] == vowels[0]){
            count++;
            // printf("%c" , s[i]);
        }else if(s[i] == vowels[1]){
             count++;
            // printf("%c" , s[i]);
        }else if(s[i] == vowels[2]){
             count++;
            // printf("%c" , s[i]);
        }else if(s[i] == vowels[3]){
             count++;
            // printf("%c" , s[i]);
        }else if(s[i] == vowels[4]){
             count++;
            // printf("%c" , s[i]);
        }
    }
    
    int result = length_s - count;
    printf("%d" , result);
    //  printf("%d " , strcmp(s , vowels));
    return 0;
}