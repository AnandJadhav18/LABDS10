#include <stdio.h>

int main()
{
    int item, data[11], i, loc = 0, k = 1;

    printf("Enter the values in the array:\n");

    for(i = 1; i <= 10; i++)
    {
        scanf("%d", &data[i]);
    }

    printf("Enter value to be found: ");
    scanf("%d", &item);

    while(loc == 0 && k <= 10)
    {
        if(item == data[k])
        {
            loc = k;
        }

        k++;
    }

    if(loc == 0)
    {
        printf("Search is unsuccessful.");
    }
    else
    {
        printf("%d is the location of %d", loc, item);
    }

    return 0;
}
/*Enter the values in the array:
12
34
56
45
67
32
12
36
67
48
Enter value to be found: 48
10 is the location of 48
Enter the values in the array:
12
23
34
56
78
89
90
45
23
54
Enter value to be found: 32
Search is unsuccessful.*/