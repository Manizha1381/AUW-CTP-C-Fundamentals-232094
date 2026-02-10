#include <stdio.h>
int main()
{
    int arr[5];
    int sum = 0;
    float average;

    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; i++)
     {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    average = sum / 5.0;
    printf("Average = %.2f\n", average);

    return 0;
}
