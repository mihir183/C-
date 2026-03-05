#include <stdio.h>
int max_of_four(int mihir_0317[4])
{
    int max=0,i;
    for(i=0;i<4;i++)
    {
        if(mihir_0317[i]>max)
        {
            max=mihir_0317[i];
        }
    }
    return max;
}
int main() {
    int mihir_0317[4],i;
        for(i=0;i<4;i++)
        {
            scanf("%d",mihir_0317[i]);
        }
    int ans = max_of_four(mihir_0317[4]);
    printf("%d", ans);
    
    return 0;
}