// lab14_Kravets.cpp.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

bool isPalindrome(int number)
{
    int original = number;
    int reversed = 0;

    while (number > 0)
    {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    return original == reversed;
}

int interpolationSearch(int arr[], int size, int key)
{
    int left = 0;
    int right = size - 1;

    while (left <= right && key >= arr[left] && key <= arr[right])
    {
        if (arr[left] == arr[right])
        {
            if (arr[left] == key)
                return left;
            else
                return -1;
        }

        int pos = left + ((double)(key - arr[left]) * (right - left)) /
            (arr[right] - arr[left]);

        if (arr[pos] == key)
            return pos;

        if (arr[pos] < key)
            left = pos + 1;
        else
            right = pos - 1;
    }

    return -1;
}

int main()
{
    /*Заповнити масив на 25 елементів за зростанням числами, які є паліндромами. 
    Створити функцію інтерполяційного пошуку, яка визначає знаходження заданого з клавіатури числа.*/

    setlocale(LC_ALL, ".1251");
    const int SIZE = 25;
    int arr[SIZE];
    int number = 1;
    int index = 0;

    while (index < SIZE)
    {
        if (isPalindrome(number))
        {
            arr[index] = number;
            index++;
        }

        number++;
    }

    cout << "Масив паліндромів:" << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    int key = 0;
    cout << "Введіть число для пошуку: ";
    cin >> key;

    int result = interpolationSearch(arr, SIZE, key);

    if (result != -1)
    {
        cout << "Число " << key << " знайдено в масиві на позиції: " << result << endl;
    }
    else
    {
        cout << "Числа " << key << " немає в масиві. " << endl;
    }

    return 0;
}
