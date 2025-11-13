
//problem 1
#include <iostream>
using namespace std;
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
#include <iostream>
using namespace std;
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
#include <iostream>
using namespace std;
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
#include <iostream>
using namespace std;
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
#include <iostream.
using namespace std;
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

//problem 6
#include <iostream>
using namespace std;
bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
const int *p1 = arr1;
const int *p2 = arr2;
for (; p1 < arr1 + size1; p1++) {
bool found = false;
for (p2 = arr2; p2 < arr2 + size2; p2++) {
if (*p1 == *p2) {
found = true;
break;
}
}
if (!found) {
return false;
}
}
return true;
}
int main() {
int size1, size2;
cout << "Enter the size of the first array: ";
cin >> size1;
int arr1[size1];
cout << "Enter " << size1 << " elements of the first array: ";
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            for (int i = 0; i < size1; i++) cin >> arr1[i];
cout << "Enter the size of the second array: ";
cin >> size2;
int arr2[size2];
cout << "Enter " << size2 << " elements of the second array: ";
for (int i = 0; i < size2; i++) cin >> arr2[i];
cout << "Output: " << is_in(arr1, arr2, size1, size2) << endl;
return 0;
}

//problem 7
#include <iostream>
using namespace std;
void power(double* n, const int* p) {
double base = *n;
int exp = *p;
double result = 1.0;
bool negative_exp = (exp < 0);
if (negative_exp) exp = -exp;
for (int i = 0; i < exp; i++) {
    result *= base;
}
if (negative_exp) {
    result = 1.0 / result;
}
    *n = result;
}
int main() {
double base;
int exponent;
cout << "Enter base and exponent: ";
cin >> base >> exponent;
power(&base, &exponent);
cout << "Output: " << base << endl;
    return 0;
}

//problem 8
#include <iostream>
#include <vector>
using namespace std;
vector<int> addOne(vector<int>& v) {
    int carry = 1;
    for (int i = v.size() - 1; i >= 0 && carry > 0; i--) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
    }
    if (carry > 0) {
        v.insert(v.begin(), carry);
    }

    return v;
}

int main() {
    vector<int> digits;
    int n;

    cout << "Enter number of digits: ";
    cin >> n;

    cout << "Enter digits from left to the right: ";
    for (int i = 0; i < n; i++) {
        int digit;
        cin >> digit;
        digits.push_back(digit);
    }

    vector<int> result = addOne(digits);

    cout << "Output: ";
    for (int digit : result) {
        cout << digit;
    }
    cout << endl;

    return 0;
}

//problem 9
#include <iostream>
#include <cctype>
#include <string>
using namespace std;
int main() {
string word;
cin >> word;
if (!word.empty()) {
for (int i = 0; i < word.length(); i++) {
    word[i] = tolower(word[i]);
}
    word[0] = toupper(word[0]);
}
    cout << word;
    return 0;
}

//problem 10
#include <iostream>
#include <vector>
using namespace std;

int singleNum(vector<int>& vec) {
    int result = 0;
    for (int num : vec) {
        result ^= num;  // XOR all numbers
    }
    return result;
}

int main() {
    vector<int> v;
    int n;

    cout << "Enter how many numbers: ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        v.push_back(num);
    }

    cout << "Output: " << singleNum(v) << endl;

    return 0;
}