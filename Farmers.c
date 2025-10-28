#include<stdio.h>
int main(){
    int n;
    scanf("%d" , &n);

    int m1[n], m2[n], d[n];

    for(int i = 0; i < n; i++){
        scanf("%d %d %d" , &m1[i], &m2[i], &d[i]);
    }

    for(int i = 0; i < n; i++){
        int total_work =  m1[i] * d[i];
        int more_people = m1[i] + m2[i];
        int  days_saved = d[i] - (total_work / more_people);
        printf("%d\n" , days_saved);
    }

    return 0;
}