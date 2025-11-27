#include <iostream>
#include <Windows.h>

int* memory(int size)
{
    if (size <= 0) 
    {
        return nullptr;
    }
    return new int[size];
}

void initializeArr(int* arr, int size, int defaultValue = 0) 
{
    if (arr == nullptr)
    {
        return;
    }
    for (int i = 0; i < size; i++)
    {
        arr[i] = defaultValue;
    }
}

void printArr(const int* arr, int size) 
{
    if (arr == nullptr)
    {
        std::cout << "Массив пуст или не инициализирован" << "\n";
        return;
    }

    std::cout << "Динамический массив [" << size << "] ";
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i];
        if (i < size - 1)
        {
            std::cout << ", ";
        }
    }
    std::cout << "\n";
}

void DeleteArr(int*& arr) 
{
    if (arr != nullptr) 
    {
        delete[] arr;
        arr = nullptr;
    }
}

int* addElement(int* arr, int& size, int newElement)
{
    int* newArr = new int[size + 1];
    for (int i = 0; i < size; i++)
    {
        newArr[i] = arr[i];
    }
    newArr[size] = newElement;
    DeleteArr(arr);
    size++;
    return newArr;
}


int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int size = 5;
    int* dynArr = nullptr;

    initializeArr(dynArr, size, 10);
    std::cout << "После инициализации:" << "\n";
    printArr(dynArr, size);

    dynArr[0] = 1;
    dynArr[1] = 3;
    dynArr[2] = 5;
    std::cout << "После изменения значений:" << "\n";
    printArr(dynArr, size);


    dynArr = addElement(dynArr, size, 7);
    dynArr = addElement(dynArr, size, 9);
    std::cout << "После добавления двух элементов:" << "\n";
    printArr(dynArr, size);

    DeleteArr(dynArr);
    std::cout << "После удаления:" << "\n";
    printArr(dynArr, size);

    return 0;
}