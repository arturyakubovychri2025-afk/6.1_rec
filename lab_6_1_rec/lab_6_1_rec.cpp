// рекурсія 
#include <iostream>
#include <ctime>
using namespace std;
void Create_a(int* a, const int size, int i) {
    if (i < size) {
        a[i] = -50 + rand() % (15 - (-50) + 1);
        Create_a(a, size, i + 1);
    }
}

void Print_a(int* a, const int size, int i) {
    if (i < size) {
        cout << a[i] << " ";
        Print_a(a, size, i + 1);
    }

}

void Procces_a(int* a, int& sumk, const int size, int i, int sum) {
    if (i < size) {
        if (a[i] < 0 || a[i] % 2 != 0) {
            sum += a[i];
            a[i] = 0;
        }
        sumk = sum;
        Procces_a(a, sumk, size, i + 1, sum);
    }
}

int main() {
    srand((unsigned)time(NULL));
    int a[24];
    int psum;
    Create_a(a, 24, 0);
    cout << "Array - [ ";
    Print_a(a, 24, 0);
    cout << "]" << endl;
    Procces_a(a, psum, 24, 0, 0);
    cout << "Sum = " << psum << endl;
    cout << "Array - [ ";
    Print_a(a, 24, 0);
    cout << "]" << endl;

    return 0;
}