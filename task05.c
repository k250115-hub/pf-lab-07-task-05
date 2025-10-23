#include <stdio.h>

int main() {
    int a[100], b[100], c[200];
    int n1, n2, i, j, k = 0;
    
    scanf("%d", &n1);
    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);
    
    scanf("%d", &n2);
    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);
    
    for(i = 0; i < n1; i++)
        c[k++] = a[i];
    for(j = 0; j < n2; j++)
        c[k++] = b[j];
    
    for(i = 0; i < k; i++)
        printf("%d ", c[i]);

        return 0;
}