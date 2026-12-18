#include <stdio.h>
#include <string.h>



int main() {

    char array[] = "string";
    char arr[strlen(array) + 1 ] ;

    int x = strlen(array) - 1;
    printf("%d",x);
    int j = 0 ; 

    for (int i = x; i >= 0;i--){
        arr[j] = array[i];
        j++ ; 
    }

    arr[j] = '\0';

    printf("%s", arr);

    return 0;

}