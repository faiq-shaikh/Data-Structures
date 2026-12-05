
#include <iostream>
using namespace std;

void reverseArr(int* arr, int n) {
    int* left = arr;
    int* right = arr+n-1;

    while (left < right) 
    {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}