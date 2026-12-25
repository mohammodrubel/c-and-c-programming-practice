#include <stdio.h>

    void swap (int a, int b){
        int temporary ;
            temporary = a; 
            a = b ;
            b = temporary;
            printf("%d %d",a,b);
    }

    int main(){
        int a,b;
        scanf("%d %d",&a,&b);
        swap(a,b);

        return 0;
    }