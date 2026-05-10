#include <stdio.h> // for declarartion of printf()
#include <stdlib.h> // for declaration of exit ()

int main(void)
{
    // Define array of 5 elements 
    int N = 5;
    int arr[5] = {50, 60, 70, 80, 10};

    // Index variable for Looping
    int i; 

    // Define a Temporary Variable
    int temp;

    // Display array as it is
    puts("Showing array before insert_at_sorting_pos(): ");

    i = 0;
    
    while (i < N)
    {
        printf("arr[%d]: %d\n", i, arr[i]);
        i++;
    }

    // Insert at sorting position - LOGIC
    // !! A condition is delibertely missing 
    temp = arr[N-1];
    i = N-2;

    while(i >= 0)
    {
        arr[i + 1] = arr [i];
        i--;
    }
    arr [i+1] = temp;

    // Displa array after sorting
    puts("Showing array after insert_at_sorting");

    i = 0;
    while(i < N)
    {
        printf("arr[%d]: %d\n", i, arr[i]);
        i++;
    }
    exit(0);
}
