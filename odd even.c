
#include <stdio.h>
void main()
{
    int odd=0,even=0,i;
    int arr[]={11,2,3,4,5,6};
   int size= sizeof(arr)/sizeof(arr[0]);
    for(i=0;i<size;i++)
    {
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    if(odd=even)
    {
        printf("balanced");
    }
    else
    {
        printf("not balanced");
    }
}