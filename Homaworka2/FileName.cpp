#include <iostream>
using namespace std;

class Vector
{
    int* arr;
    int size;
public:
    Vector() { arr = nullptr; size = 0; }

    Vector(int s)
    {
        size = s;
        arr = new int[size] {0};
    }

    ~Vector()
    {
        delete[] arr;
        size = 0;
    }

    void Init()
    {
        for (int i = 0; i < size; i++)
        {
            arr[i] = rand() % 50;
        }
    }

    void Print()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << "\t";
        }
        cout << endl;
    }

    int GetSize()
    {
        return size;
    }

    int operator[](int index)
    {
        if (index < 0 || index >= size)
        {
            cout << "Error" << endl;
            return 0;
        }
        return arr[index];
    }

    void operator() ()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << "\t";
        }
        cout << endl;
    }

    void operator() (int value)
    {
        for (int i = 0; i < size; i++)
        {
            arr[i] += value;
        }
    }

    void Input()
    {
        cout << "Enter " << size << " elements:" << endl;
        for (int i = 0; i < size; i++)
        {
            cout << "arr[" << i << "] = ";
            cin >> arr[i];
        }
    }

    void Reverse()
    {
        cout << "Array in rev:" << endl;
        for (int i = size - 1; i >= 0; i--)
        {
            cout << arr[i] << "\t";
        }
        cout << endl;
    }
};

int main()
{
    Vector obj(5);

    obj.Input();

    cout << "\nOriginal array:" << endl;
    obj();

    obj.Reverse();

    obj(10);
    cout << "\nAfter adding 10 to each element:" << endl;
    obj();

    return 0;
}
