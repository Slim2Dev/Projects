# Insertion sort 

Insertion sort is a simple algorithm that builds the final sorted array one item at a time by comparisons. It is much less efficient on large lists than more advanced algorithms such as quicksort, heapsort or merge sort.
However, insertion sort provides several advantages:

- Simple implementation
- Efficient for small data sets, much like other quadratic *O(n²)* sorting algorithms
- Adaptive, efficient for data sets that are already substantially sorted: the time complexity is O(kn) when each element in the input is no more than k places away from its sorted position
- Stable, does not change the relative order of elements with equal keys
- In-place, only requires a constant amount O(1) of additional memory space
- Online, can sort a list as it receives it

# Algorithm 
Insertion Sort uses one part of the array to hold the sorted values, and the other part of the array to hold values that are not sorted yet.

## How it works: 

1. Take the first value from the unsorted part of the array.
2. Move the value into the correct place in the sorted part of the array.
3. Go through the unsorted part of the array for the remaining elements.

# Insertion Sort Implementation

## To implement the Insertion Sort algorithm we need:
1. An array with values to sort
2. An outer loop that picks a value to be sorted. For an array with *n* values, this outer loop skips the first value, and must run n - 1 times.
3. An inner loop that goes through the sorted part of the array, to find where to insert the value. If the value to be sorted is at index *i*, the sorted part of the array starts at index 0 and ends at index i - 1

## Example 

```cpp
#include <iostream>
#include <vector>

using namespace std;

class InsertionSort
{
    private:
        vector<int> array = {6, 5, 3, 1, 8, 7, 2, 4};

    public:
        void printArray()
        {
            cout << "\n";
            for(int i=0; i<array.size(); i++)
            {
                cout << " " << array[i] << " ";
            }
            cout << "\n";
        }

        void sortArray()
        {
            for(int i=1; i<array.size(); i++)
            {
                int insertedElement = array[i];
                int j = i-1;

                while(j >= 0 and array[j] > insertedElement)
                {
                    array[j+1] = array[j];
                    j--;
                }
                array[j+1] = insertedElement;
            }
        }
};

int main()
{
    InsertionSort s1;
    s1.printArray();
    s1.sortArray();
    s1.printArray();
}
```

# Visual presentation 

[Watch the animation directly](https://github.com/user-attachments/assets/e54896b4-a3a7-4807-ac9b-40d15f95b077)

# Sources 

- [Wikipedia](https://en.wikipedia.org/wiki/Insertion_sort)
- [W3Schools](https://www.w3schools.com/dsa/dsa_algo_insertionsort.php)
