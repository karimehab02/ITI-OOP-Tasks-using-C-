#include <iostream>
#include <windows.h>
#include <time.h>
using namespace std;

void goto_row_col(int row, int col);
void delay(int s);

int main() {
    int n;
    int row = 1;

    do {
        cout << "Enter odd number for the Magic Square" << endl;
        cin >> n;
        cout << "\n";
    } while (n % 2 == 0);

    int col = (n + 1) / 2;

    for (int i = 1; i <= n * n; i++) {
        goto_row_col(row, col * 4);
        cout << "   " << i;
        delay(1);

        if (i % n == 0)
            row++;
        else {
            row--;
            col--;
        }

        if (row == 0)
            row = n;
        if (col == 0)
            col = n;
    }

    return 0;
}

void goto_row_col(int row, int col) {
    COORD c;
    c.X = col;
    c.Y = row;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void delay(int s) {
    Sleep(s * 1000); // use Windows sleep instead of busy wait
}
