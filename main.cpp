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
*/
//problem 2
int evencount(const int*a, int size) {
    int number_evens = 0;
    for(int i = 0; i <= size; i++) {
        if ((*a % 2) == 0) {
            number_evens++;
        }
    }
    return number_evens;
}
int main() {
int SIZE;
cin >> SIZE;
int *ptr, arr[SIZE];
ptr = &arr[0];
for(int i = 0; i < SIZE; i++) {
cin >> *ptr;
ptr++;
}
for (--ptr; ptr >= &arr[0]; ptr--) {
    cout << *ptr << " ";
}
cout << endl;
const int *pointer = ptr;
cout << evencount(pointer, SIZE);
}