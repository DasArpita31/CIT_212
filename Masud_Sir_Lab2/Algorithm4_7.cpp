#include <iostream>
using namespace std;

int main() {
    int A[50][50], B[50][50], C[50][50];
    int M, P, N;

    cout << "Enter number of rows and columns of Matrix A (M P): ";
    cin >> M >> P;

    cout << "Enter number of columns of Matrix B (N): ";
    cin >> N;

    cout << "Matrix A is " << M << "x" << P << endl;
    cout << "Enter elements of Matrix A row by row:\n";
    for(int i = 1; i <= M; i++) {
        for(int j = 1; j <= P; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Matrix B is " << P << "x" << N << endl;
    cout << "Enter elements of Matrix B row by row:\n";
    for(int i = 1; i <= P; i++) {
        for(int j = 1; j <= N; j++) {
            cin >> B[i][j];
        }
    }

    for(int i = 1; i <= M; i++) {
        for(int j = 1; j <= N; j++) {
            C[i][j] = 0;
            for(int k = 1; k <= P; k++) {
                
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Resultant Matrix C (" << M << "x" << N << "):\n";
    for(int i = 1; i <= M; i++) {
        for(int j = 1; j <= N; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
