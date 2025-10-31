#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

//Problem 6
// int main() {
//     char input;
//     int array[26];
//     for (int i = 0; i < 26; i++) {
//         array[i] = 0;
//     }
//     do {
//         cin >> input;
//         if (input >= 'a' && input <= 'z') {
//             array[input - 'a']++;
//         }
//     }
//     while (input != '0');
//     for (int i = 0; i < 26; i++) {
//         if (array[i] != 0) {
//             cout << char(97+i) << ": " << array[i] << endl;
//         }
//     }
//
//     return 0;
// }

//Problem 7
// int main() {
//     int size;
//     cout << "Enter size of array: ";
//     cin >> size;
//     int arr[size];
//     cout << "Enter elements of array: ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < size-1; i++) {
//         for (int j = 0; j < size-1; j++) {
//             if (arr[j] > arr[j + 1] ) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

//Problem 8
// int main() {
//     int die[6] = {0, 0, 0, 0, 0, 0};
//     srand(time(NULL));
//     for (int i = 0; i < 10000; i++) {
//         int ran = rand() % 6;
//         die[ran]++;
//     }
//     for (int i = 0; i < 6; i++) {
//         cout << "occurence of die value " <<i+1<<" is: "<< die[i] << endl;
//     }
//     return 0;
// }

//problem 9

// void reverseArray(int arr[], int start, int end, int size) {
//     for (int i = 0; i < size/2; i++) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         end--;
//         start++;
//     }
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
// }
//
// int main() {
//     int size;
//     cout << "Enter size of array: ";
//     cin >> size;
//     int arr[size];
//     cout << "Enter array elements: ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     reverseArray(arr, 0, size - 1, size);
//     cout << endl;
//     return 0;
// }

//Problem 10
// int main() {
//     int size;
//     cout << "Enter size of array: ";
//     cin >> size;
//     int array[size];
//     cout << "Enter array elements: ";
//     bool sorted;
//     for (int i = 0; i < size; i++) {
//         cin >> array[i];
//     }
//     for (int i = 0; i < size - 1; i++) {
//         if (array[i] > array[i + 1]) {
//             sorted = false;
//             break;
//         }
//         else {
//             sorted = true;
//         }
//     }
//     if (sorted) {
//         cout << "Yes" << endl;
//     }
//     else {
//         cout << "No" << endl;
//     }
//     return 0;
// }