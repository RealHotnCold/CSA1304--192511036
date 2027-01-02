#include <stdio.h>

int main(){
    int n;
    char inp[n];
    printf("enter the number of characters:\n");
    scanf("%d", &n);
    printf("enter the character string:\n");
    scanf("%s", &inp);
    if (inp[0] == 'a' && inp[n-1] == 'a'){
        printf("accepted");
    }
    else{
        printf("rejected");
    }
}