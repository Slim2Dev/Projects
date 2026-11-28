#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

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
                    j = j-1;
                }
                array[j+1] = insertedElement;
            }
        }
};

int main()
{
    srand(time(NULL));

    InsertionSort s1;
    s1.printArray();
    s1.sortArray();
    s1.printArray();
}