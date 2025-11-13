#include <iostream>
using namespace std;
/*
//problem 1
int main() {
const int SIZE = 10;
float *ptr, arr[SIZE];
ptr = &arr[0];
for (int i = 0; i < SIZE; i++) {
cin >> *ptr;
ptr++;
}
ptr = arr;
for (int i = 0; i < SIZE; i++) {
    *ptr = *ptr * 0.3;
    ptr++;
}
ptr = &arr[SIZE -1];
for (int i = 0; i < SIZE; i++) {
    cout << *ptr << " ";
    ptr--;
}
return 0;
}

//problem 2
int evencount(const int*a, int size) {
    int number_evens = 0;
    for(int i = 0; i < size; i++) {
        if ((*a % 2) == 0) {
            number_evens++;
        }
   a++;
    }
    return number_evens;
}
int main() {
int SIZE;
cin >> SIZE;
int arr[SIZE];
int *ptr = arr;
for(int i = 0; i < SIZE; i++) {
cin >> *ptr;
ptr++;
}
for (ptr--; ptr >= &arr[0]; ptr--) {
    cout << *ptr << " ";
}
cout << endl;
const int *pointer = arr;
cout << evencount(pointer, SIZE);
return 0;
}

//problem 3
bool is_mirrored(const int *a, const int *b, int size) {
const int *pA = a;
const int *pB = b + size - 1;
for (int i = 0; i < size; i++) {
if (*pA != *pB) {
    return false;
}
    pA++;
    pB--;
}
    return true;
}
int main() {
int size;
cin >> size;
int a[size], b[size];
for (int i = 0; i < size; i++) cin >> a[i];
for (int i = 0; i < size; i++) cin >> b[i];
cout << is_mirrored(a, b, size) << endl;
    return 0;
}

//problem 4
void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
for (int i = 0; i < size; i++) {
    *sum = *arr1 + *arr2;
    arr1++; arr2++;
    sum++;
}
}
int main() {
int size;
cout << "Enter size of elements: ";
cin >> size;
double arr1[size], arr2[size], sum[size];
cout << "Enter " << size << " elements for the first array: ";
    for (int i = 0; i < size; i++) {
        cin >> arr1[i];
    }
cout << "Enter " << size << " elements for the second array: ";
    for (int i = 0; i < size; i++) {
        cin >> arr2[i];
    }
    sumArrays(arr1, arr2, sum, size);
    cout << "Output: ";
    for (int i = 0; i < size; i++) {
        cout << sum[i] << " ";
    }

cout << endl;
return 0;
}

//problem 5
void swap(int* arr1, int* arr2, int size) {
    for (int i = 0; i < size; i++) {
        int temp = *arr1;
        *arr1 = *arr2;
        *arr2 = temp;
        arr1++;
        arr2++;
    }
}
int main() {
int size;
cout << "Enter size of array: ";
cin >> size;
int arr1[size], arr2[size];
cout << "Enter " << size << " elements of the first array: ";
for (int i = 0; i < size; i++) {
    cin >> arr1[i];
}
cout << "Enter " << size << " elements of the second array: ";
for (int i = 0; i < size; i++) cin >> arr2[i];
swap(arr1, arr2, size);
cout << "After swap: \n";
cout << "First array: ";
for (int i = 0; i < size; i++) {
    cout << arr1[i] << " ";
}
cout << "\nSecond array: ";
for (int i = 0; i < size; i++) cout << arr2[i] << " ";
cout << endl;
    return 0;
}
*/
//problem 6

