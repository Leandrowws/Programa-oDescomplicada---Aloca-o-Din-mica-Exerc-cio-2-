#include<stdio.h>
#include<stdlib.h>

int main()
{
    
    int *num = (int*)malloc(sizeof(5*sizeof(int)));
    int tam;

    scanf("%d", &tam);
    
    for(int i=0; i<tam; i++)
        scanf("%d", &num[i]);
    for(int i=0; i<tam; i++)
        printf("%d ", num[i]);

    free(num);

    return 0;
}
