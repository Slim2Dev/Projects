#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class InsertionSort
{

    private:
        int array[5];


    public:

    void randFillArray()
    {
        for(int i=0; i<5; i++)
        {
            array[i] = rand() % 20;
        }
    }

    void printArray()
    {
        cout << "\n";
        for(int i=0; i<5; i++)
        {
            cout << " " << array[i] << " ";
        }
    }

    void sortArray()
    {

    }

};



int main()
{

    srand(time(NULL));

    InsertionSort s1;
    s1.randFillArray();
    s1.printArray();

}