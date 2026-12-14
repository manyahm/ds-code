
#include <stdio.h>

int main()
{
    int ht[100], m, n, i;
    int key, loc, count;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        loc = key - (key / m) * m;
        count = 0;

        while(ht[loc] != -1 && count < m)
        {
            loc++;

            if(loc == m)
                loc = 0;

            count++;
        }

        if(count == m)
            printf("Hash Table is Full\n");
        else
            ht[loc] = key;
    }

    printf("\nHash Table:\n");

    for(i = 0; i < m; i++)
    {
        if(ht[i] == -1)
            printf("%d : Empty\n", i);
        else
            printf("%d : %d\n", i, ht[i]);
    }

    return 0;
}
