#include <iostream>
using namespace std;

int main() {
    char A[100], B[100];
    int LCS[101][101];

   cout << "A = ";
    cin >> A;

    cout << "B = ";
    cin >> B;


    int m = 0, n = 0;
    while (A[m] != '\0') m++;
    while (B[n] != '\0') n++;


    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            LCS[i][j] = 0;
        }
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (A[i - 1] == B[j - 1]) {
                LCS[i][j] = 1 + LCS[i - 1][j - 1];
            } else {
                if (LCS[i - 1][j] > LCS[i][j - 1])
                    LCS[i][j] = LCS[i - 1][j];
                else
                    LCS[i][j] = LCS[i][j - 1];
            }
        }
    }


    int length = LCS[m][n];


    char lcsStr[100];
    lcsStr[length] = '\0';

    int i = m, j = n, k = length - 1;
    while (i > 0 && j > 0) {
        if (A[i - 1] == B[j - 1]) {
            lcsStr[k] = A[i - 1];
            k--;
            i--;
            j--;
        } else if (LCS[i - 1][j] > LCS[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }


    cout << "Length of LCS: " << length << endl;
    cout << "LCS: " << lcsStr << endl;

    return 0;
}
