#include <stdio.h> // for declaration of printf()
#include <stdlib.h> // fot declaration of exit()

void show_array_b(int *a, int N, const char *msg); // Function declarations (prototypes)
void insert_at_sorting_position(int *a, int N); // Function declarations (prototypes)
void show_array_a(int *a, int N, const char *msg); // Function declarations (prototypes)

int main(void)
{
    // Define an array of 5 elements
    int N = 5;
    int arr[5] = {50, 60 , 70, 80, 10};

    show_array_b(arr, N, "Before insert_at_sorting_position: ");
    insert_at_sorting_position(arr, N);
    show_array_a(arr, N, "After insert at sorting position: ");
}

void show_array_b(int *a, int N, const char *msg)
{
    puts(msg);

    int i = 0; // index variable decalration 
    while(i < N) // Print the message string followed by a newline
    {
        printf("arr[%d]: %d\n", i, a[i]);
        i++;
    }
}

void insert_at_sorting_position(int *a, int N)
{
    int temp = a [N - 1]; // Store the last element (the value to insert) in temp
    int i = N - 2; // Index variable i set to second last index of array

    while (i >= 0 && a[i] > temp) // i >= 0 checks whether the current index is still within the valid range of the array (0 or greater),
                                  // a[i] > temp checks whether the current element is greater than the value stored in temp.
    {
        a[i + 1] = a[i]; // Shift the current element one position to the right
        i--; // Move to the previous element (one step left)
    }
    a[i + 1] = temp; // Insert temp into the correct position
}

void show_array_a(int *a, int N, const char *msg)
{
    puts(msg); // Print the message string followed by a newline

    int i = 0; // index variable declaration

    while (i < N)
    {
        printf("arr[%d]: %d\n", i, a[i]);
        i++;
    }
}