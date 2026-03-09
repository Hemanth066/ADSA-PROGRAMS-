#include<stdio.h>
#include<limits.h>

int main()
{
    int size,n,key;
    
    printf("Enter size of the table: ");
    scanf("%d",&size);

    int hashtable[size];

    for(int i=0;i<size;i++)
    {
        hashtable[i] = INT_MIN;
    }

    printf("Enter number of elements to insert: ");
    scanf("%d",&n);

    if(n > size)
        printf("Not possible\n");
    else
    {
        printf("Enter %d elements:\n",n);
        for(int i=0;i<n;i++)
        {
            scanf("%d",&key);

            int index = key % size;

            while(hashtable[index] != INT_MIN)
            {
                index = (index + 1) % size;
            }

            hashtable[index] = key;
        }
    }

    printf("\nHash Table:\n");

    for(int i=0;i<size;i++)
    {
        if(hashtable[i] == INT_MIN)
            printf("%d ---> Empty\n", i);
        else
            printf("%d ---> %d\n", i, hashtable[i]);
    }

    return 0;
}
