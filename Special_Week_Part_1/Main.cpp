#include <iostream>
#include <Windows.h>
int* Memory(int size)
{
    int* arr = new int[size];
    return arr;
}

void Arr(int*& arr, int& size)
{
    size = 0;
    arr = Memory(10);
    std::cout << "Массив создан\n";
}

void Printarr(int* arr, int size)
{
    if (size == 0)
    {
        std::cout << "Массив пустой\n";
        return;
    }

    std::cout << "Элементы массива >> ";
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void Delarr(int*& arr, int& size)
{
    delete[] arr;
    arr = nullptr;
    size = 0;
    std::cout << "Массив удалён\n";
}

void Addel(int*& arr, int& size, int el)
{
    int* newArr = new int[size + 1];

    for (int i = 0; i < size; i++)
    {
        newArr[i] = arr[i];
    }

    newArr[size] = el;

    delete[] arr;

    arr = newArr;
    size++;

    std::cout << "Добавлен элемент " << el << "\n";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int* arr = nullptr;
    int size = 0;

    Arr(arr, size);

    Addel(arr, size, 5);
    Addel(arr, size, 10);
    Addel(arr, size, 15);

    Printarr(arr, size);

    Addel(arr, size, 20);
    Addel(arr, size, 25);

    Printarr(arr, size);

    Delarr(arr, size);

    return 0;
}