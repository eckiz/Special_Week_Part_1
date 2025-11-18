#include <iostream>
#include <Windows.h>

int* CreateMemoryBlock(int blockSize)
{
    int* memoryBlock = new int[blockSize];
    return memoryBlock;
}

void InitializeArray(int*& dataArray, int& currentSize)
{
    currentSize = 0;
    dataArray = CreateMemoryBlock(10);
    std::cout << "Массив создан\n";
}

void DisplayArray(int* dataArray, int currentSize)
{
    if (currentSize == 0)
    {
        std::cout << "Массив пустой\n";
        return;
    }

    std::cout << "Элементы массива >> ";
    for (int index = 0; index < currentSize; index++)
    {
        std::cout << dataArray[index] << " ";
    }
    std::cout << "\n";
}

void DeallocateArray(int*& dataArray, int& currentSize)
{
    delete[] dataArray;
    dataArray = nullptr;
    currentSize = 0;
    std::cout << "Массив удалён\n";
}

void AppendElement(int*& dataArray, int& currentSize, int newElement)
{
    int* resizedArray = new int[currentSize + 1];

    for (int index = 0; index < currentSize; index++)
    {
        resizedArray[index] = dataArray[index];
    }

    resizedArray[currentSize] = newElement;

    delete[] dataArray;

    dataArray = resizedArray;
    currentSize++;

    std::cout << "Добавлен элемент " << newElement << "\n";
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int* dynamicArray = nullptr;
    int arraySize = 0;

    InitializeArray(dynamicArray, arraySize);

    AppendElement(dynamicArray, arraySize, 5);
    AppendElement(dynamicArray, arraySize, 10);
    AppendElement(dynamicArray, arraySize, 15);

    DisplayArray(dynamicArray, arraySize);

    AppendElement(dynamicArray, arraySize, 20);
    AppendElement(dynamicArray, arraySize, 25);

    DisplayArray(dynamicArray, arraySize);

    DeallocateArray(dynamicArray, arraySize);

    return 0;
}