//File Name:Lab 53
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program in C++ to add numbers using call by reference
//Date: 8/12


#include <iostream>
using namespace std;

void sumNum(int*, int*, int* result);

int main()
{
    int num1 = 5;
    int num2 = 6;
    int result;

    sumNum(&num1, &num2, &result);
    cout << "The sum is= " << result;

    return 0;
}

void sumNum(int* num1, int* num2, int* result) {
    *result = *num1 + *num2; 

}
