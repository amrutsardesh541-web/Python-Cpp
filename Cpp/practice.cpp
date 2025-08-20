#include <iostream>
using namespace std;

int main() {
    int mat[4][5] = {{0,0,2,0,0},{0,0,0,0,5},{0,3,0,0,0},{7,0,0,0,0}};
    int count = 0;
    
    cout << "Matrix is" << endl;
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 5; j++) {
            cout << mat[i][j] << " ";
            if(mat[i][j] != 0) {
                count++;
            }
        }
        cout << endl;
    }

    int spar[count][3];
    int idx = 0;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 5; j++) {
            if(mat[i][j] != 0) {
                spar[idx][0] = i;
                spar[idx][1] = j;
                spar[idx][2] = mat[i][j];
                idx++;
            }
        }
    }

    cout << "Sparse matrix representation:" << endl;
    for(int i = 0; i < count; i++) {
        for(int j = 0; j < 3; j++) {
            cout << spar[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

