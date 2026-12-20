#include <iostream>
using namespace std;

const int MAX = 10;

void readMatrix(int a[MAX][MAX], int r, int c, const char* name) {
    cout << "Enter elements of " << name << " (" << r << "x" << c << "):\n";
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            cin >> a[i][j];
}

void printMatrix(int a[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j)
            cout << a[i][j] << (j + 1 < c ? " " : "");
        cout << "\n";
    }
}

int main() {
    int choice;
    cout << "1. Add\n2. Subtract\n3. Multiply\n4. Transpose\nChoice: ";
    if (!(cin >> choice)) return 0;

    if (choice == 1 || choice == 2) {
        int r, c, A[MAX][MAX], B[MAX][MAX], R[MAX][MAX];
        cout << "Rows and cols (1..10): ";
        cin >> r >> c;
        if (r < 1 || r > MAX || c < 1 || c > MAX) return 0;
        readMatrix(A, r, c, "A");
        readMatrix(B, r, c, "B");
        for (int i = 0; i < r; ++i)
            for (int j = 0; j < c; ++j)
                R[i][j] = (choice == 1) ? (A[i][j] + B[i][j]) : (A[i][j] - B[i][j]);
        printMatrix(R, r, c);
    } else if (choice == 3) {
        int r1, c1, r2, c2, A[MAX][MAX], B[MAX][MAX], R[MAX][MAX] = {0};
        cout << "A rows and cols: "; cin >> r1 >> c1;
        cout << "B rows and cols: "; cin >> r2 >> c2;
        if (c1 != r2 || r1 < 1 || c2 < 1 || r1 > MAX || c1 > MAX || c2 > MAX) {
            cout << "Invalid dimensions.\n";
            return 0;
        }
        readMatrix(A, r1, c1, "A");
        readMatrix(B, r2, c2, "B");
        for (int i = 0; i < r1; ++i)
            for (int j = 0; j < c2; ++j)
                for (int k = 0; k < c1; ++k)
                    R[i][j] += A[i][k] * B[k][j];
        printMatrix(R, r1, c2);
    } else if (choice == 4) {
        int r, c, A[MAX][MAX];
        cout << "Rows and cols: "; cin >> r >> c;
        if (r < 1 || r > MAX || c < 1 || c > MAX) return 0;
        readMatrix(A, r, c, "A");
        for (int j = 0; j < c; ++j) {
            for (int i = 0; i < r; ++i)
                cout << A[i][j] << (i + 1 < r ? " " : "");
            cout << "\n";
        }
    }
    return 0;
}