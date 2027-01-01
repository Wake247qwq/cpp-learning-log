#include <iostream>
using namespace std;

int main() {
    
    int mat1[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    
    cout << "一：传统 for 循环" << endl;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << mat1[i][j];
            if (j != 2) {
                cout << ' ';
            }
        }
            cout << endl;
    }

   
    cout << "二：范围 for 循环";
    for (const auto& row : mat1) {  
        for (int value : row) {      
            cout << value << ' ';
        }
        cout << endl;
    }

    return 0;
}