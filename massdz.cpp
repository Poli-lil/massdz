#include <iostream>
using namespace std;

//Task1
//int main() {
//    const int size = 5;
//    int numbers[size] = { 10, 12, 13, 16,17 };
//
//    int min = numbers[0];
//    int max = numbers[0];
//
//    for (int i = 0; i < size; i++) {
//        if (numbers[i] < min) min = numbers[i];
//        if (numbers[i] > max) max = numbers[i];
//    }
//
//    cout << min << " " << max;
//}

//Task2
//int main() {
//    int arr[12];
//    for (int i = 0; i < 12; i++) {
//        cin >> arr[i];
//    }
//    int start, end;
//    cin >> start >> end;
//    int min = arr[start];
//    int max = arr[start];
//    int minM = start, maxM = start;
//    for (int i = start; i <= end; i++) {
//        if (arr[i] < min) {
//            min = arr[i];
//            minM = i;
//        }
//        if (arr[i] > max) {
//            max = arr[i];
//            maxM = i;
//        }
//    }
//    cout << "Min month: " << minM + 1 << endl;
//    cout << "Max month: " << maxM + 1 << endl;
//}

//Task4
//int main() {
//    int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//    int a[5], b[5];
//    for (int i = 0; i < 5; i++) {
//        a[i] = arr[i];
//        b[i] = arr[i + 5];
//    }
//    for (int i = 0; i < 5; i++) cout << a[i] << " ";
//    cout << endl;
//    for (int i = 0; i < 5; i++) cout << b[i] << " ";
//}

//Task5
//int main() {
//    int a[5] = { 10, 15, 0, -23, 40 };
//    int b[5] = { 6, 0, -100, 25, -4 };
//    int c[5];
//    for (int i = 0; i < 5; i++) {
//        c[i] = a[i] + b[i];
//    }
//    for (int i = 0; i < 5; i++) {
//        cout << c[i] << " ";
//    }
//}