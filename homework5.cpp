#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1
    int n1 = 4;
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n1; j++) {
            cout << "*";
        }
        cout << endl;
    }


    // 2
    int r2 = 3, c2 = 5;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cout << "#";
        }
        cout << endl;
    }


    // 3
    int n3 = 3, m3 = 5;
    for (int i = 0; i < n3; i++) {
        for (int j = 1; j <= m3; j++) {
            cout << j;
        }
        cout << endl;
    }


    // 4
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            cout << i * j << " ";
        }
        cout << endl;
    }


    // 5
    int n5 = 5;
    for (int i = 1; i <= n5; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }


    // 6
    int n6 = 5;
    for (int i = n6; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }


    // 7
    int n7 = 5;
    for (int i = 1; i <= n7; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }


    // 8
    int n8 = 5;
    for (int i = 1; i <= n8; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
        cout << endl;
    }


    // 9
    int n9 = 5;
    for (int i = 0; i < n9; i++) {
        char ch = 'A' + i;
        for (int j = 0; j <= i; j++) {
            cout << ch;
        }
        cout << endl;
    }


    // 10
    int n10 = 3;
    for (int i = 1; i <= n10; i++) {
        for (int j = 1; j <= n10; j++) {
            cout << "(" << i << "," << j << ") ";
        }
        cout << endl;
    }


    // 11
    int n11 = 2, m11 = 3, totalSum = 0;
    for (int i = 0; i < n11; i++) {
        for (int j = 1; j <= m11; j++) {
            cout << j << " ";
            totalSum += j;
        }
        cout << endl;
    }
    cout << "Summa = " << totalSum << endl;


    // 12
    int n12 = 4;
    for (int i = 0; i < n12; i++) {
        for (int j = 1; j <= n12; j++) {
            cout << j * 2 << " ";
        }
        cout << endl;
    }


    // 13
    int n13 = 5;
    for (int i = 0; i < n13; i++) {
        for (int j = 0; j < n13; j++) {
            if ((i + j) % 2 == 0) cout << "X";
            else cout << "O";
        }
        cout << endl;
    }


    // 14
    int n14 = 5;
    for (int i = 0; i < n14; i++) {
        for (int j = 0; j < n14; j++) {
            if (i == j) cout << "1";
            else cout << "0";
        }
        cout << endl;
    }


    // 15
    int n15 = 5;
    for (int i = 0; i < n15; i++) {
        for (int j = 0; j < n15; j++) {
            if (i == j || i + j == n15 - 1) cout << "*";
            else cout << ".";
        }
        cout << endl;
    }


    // 16
    int n16 = 4;
    for (int i = 0; i < n16; i++) {
        for (int j = 1; j <= n16; j++) {
            cout << j << " ";
        }
        cout << endl;
    }


    // 17
    int n17 = 3, m17 = 4, val = 1;
    for (int i = 0; i < n17; i++) {
        for (int j = 0; j < m17; j++) {
            cout << val << " ";
            val++;
        }
        cout << endl;
    }


    // 18
    int n18 = 5;
    for (int i = n18; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }


    // 19
    int n19 = 5;
    for (int i = 1; i <= n19; i++) {
        for (int j = 1; j <= n19 - i; j++) cout << " ";
        for (int j = 1; j <= (2 * i - 1); j++) cout << "*";
        cout << endl;
    }


    // 20
    int r20 = 5, c20 = 7;
    for (int i = 1; i <= r20; i++) {
        for (int j = 1; j <= c20; j++) {
            if (i == 1 || i == r20 || j == 1 || j == c20) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }


    // 21
    int n21 = 4;
    for (int i = 0; i < n21; i++) {
        for (int j = 0; j < n21; j++) {
            if ((i + j) % 2 == 0) cout << "1";
            else cout << "0";
        }
        cout << endl;
    }


    // 22
    int n22 = 3;
    for (int i = 1; i <= n22; i++) {
        for (int j = 1; j <= n22; j++) {
            cout << i + j << " ";
        }
        cout << endl;
    }

    return 0;
}