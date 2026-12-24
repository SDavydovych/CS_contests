#include <iostream>
#include <iomanip>

using namespace std;

int** newMatrix(int x, int y, int **matrix, int N, int M){
    int** newmatrix = new int*[N-1];
    for (int i = 0; i<N-1; i++){
        newmatrix[i] = new int[M-1];
    }

    int l = 0, r = 0;
    for (int i = 0; i<N; i++){
        if (i == x) continue;
        r = 0;
        for (int j = 0; j<M; j++){
            if (j == y) continue;
            newmatrix[l][r] = matrix[i][j];
            r++;
        }
        l++;
    }

    return newmatrix;
}

int main(){
    int N, M;
    cin >> N >> M;

    int **matrix = new int*[N];
    
    for (int i = 0; i<N; i++){
        matrix[i] = new int[M];
    }

    for (int i = 0; i<N; i++){
        for (int j = 0; j<M; j++){
            cin >> matrix[i][j];
        }
    }

    int maxX = 0, maxY = 0;
    for (int j = 0; j<M; j++){
        for (int i = 0; i<N; i++){
            if (matrix[i][j]>matrix[maxX][maxY]){
                maxX = i;
                maxY = j;
            }
        }
    }

    int** Nmatrix = newMatrix(maxX, maxY, matrix, N, M);

    for (int i = 0; i<N; i++){
        delete matrix[i];
    }
    delete[] matrix;

    cout << "\n\n";
    for (int i = 0; i<N-1; i++){
        for (int j = 0; j<M-1; j++){
            cout << Nmatrix[i][j] << " ";
        }
        cout << "\n";
    }

    for (int i = 0; i<N-1; i++){
        delete Nmatrix[i];
    }
    delete[] Nmatrix;

    return 0;
}