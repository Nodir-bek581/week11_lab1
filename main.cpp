#include <iostream>
using namespace std;

//Multidimensional arrays
//Problem 1
/*
void inputMatrix(int matrix[][100], int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }
    cout << endl;
}

int main() {
    int m, n;
    cin >> m >> n;
    int matrix[100][100];

    inputMatrix(matrix, n, m);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
*/

//Problem 2
/*
void displayMatrix(int matrix[100][100], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    int matrix[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    displayMatrix(matrix, n, m);

    return 0;
}
*/

//Problem 3
/*
int main() {
    int row, col, sum = 0;
    cin >> row >> col;
    int matrix[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            sum += matrix[i][j];
        }
    }
    cout << sum;
}
*/

//Problem 4
/*
int main() {
    int row, col;
    cin >> row >> col;
    int matrix[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < row; i++) {
        int maxElement = matrix[i][0];

        for (int j = 1; j < col; j++) {
            if (matrix[i][j] > maxElement) {
                maxElement = matrix[i][j];
            }
        }
        cout << maxElement << endl;
    }
    return 0;
}
*/

//Problem 5
/*
int main() {
    int row, col;
    cin >> row >> col;
    int array[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> array[i][j];
        }
    }

    for (int j = 0; j < col; j++) {
        int sum = 0;

        for (int i = 0; i < row; i++) {
            sum += array[i][j];
        }
        cout << sum << " ";
    }
}
*/

//Problem 6
/*
int main() {
    int side, sum = 0;
    cin >> side;
    int matrix[side][side];

    for (int i = 0; i < side; i++) {
        for (int j = 0; j < side; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < side; i++) {
        sum += matrix[i][i];
    }
    cout << sum << endl;
}
*/

//Problem 7
/*
int main() {
    int row, col;
    cin >> row >> col;
    int matrix[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }

    int transposeMatrix[col][row];

    for (int j = 0; j < col; j++) {
        for (int i = 0; i < row; i++) {
            transposeMatrix[j][i] = matrix[i][j];
        }
    }

    for (int j = 0; j < col; j++) {
        for (int i = 0; i < row; i++) {
            cout << transposeMatrix[j][i] << " ";
        }
        cout << endl;
    }

}
*/

//Problem 8
/*
int main() {
    int row, col;
    cout << "Size of matrices: ";
    cin >> row >> col;

    int matrix1[row][col];
    int matrix2[row][col];

    cout << "Matrix 1: ";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix1[i][j];
        }
    }

    cout << "Matrix 2: ";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix2[i][j];
        }
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << matrix1[i][j] + matrix2[i][j] << " ";
        }
        cout << endl;
    }

}
*/

//Vectors
//Problem 11
#include <vector>
/*
int main() {
    int n;
    cin >> n;
    vector<int> numbers;
    numbers.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    for (int vec : numbers) {
        cout << vec << " ";
    }
}
*/

//Problem 12
/*
int main() {
    int size, sum = 0;
    cout << "Enter size of vector: "; cin >> size;

    vector<int> vec;

    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    for (int number : vec) {
        sum += number;
    }
    cout << sum << endl;
}
*/


//Problem 13
/*
int main() {
    int size;
    cin >> size;

    vector<int> vec;

    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }
    int maxNum = vec[0];
    for (int number : vec) {
        if (number > maxNum) {
            maxNum = number;
        }
    }
    cout << maxNum << endl;
}
*/

//Problem 14
/*
int main() {
    int size, target, counter = 0;
    cout << "Enter the size of the vector: ";
    cin >> size;

    vector<int> vec;

    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i + 1 << ": ";
        int x;
        cin >> x;
        vec.push_back(x);
    }

    cout << "Enter the target value: ";
    cin >> target;

    for (int number : vec) {
        if (number == target) {
            counter++;
        }
    }
    cout << "Target value appeared " << counter << " times in vector";
}
*/

//Problem 15
/*
int main() {
    int size, target;
    cout << "Enter the size of the array: ";
    cin >> size;

    vector<int> vec;

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    cout << "Enter the target value: ";
    cin >> target;

    for (auto it = vec.begin(); it != vec.end(); ) {
        if (*it == target) {
            vec.erase(it);
        }
        else ++it;
    }

    for (int number : vec) {
        cout << number << " ";
    }
    return 0;
}
*/

//Problam 16
/*
int main() {
    int size;
    cout << "Enter size of array: "; cin >> size;

    vector<int> vec;

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    for (auto it = vec.rbegin(); it != vec.rend(); ++it) {
        cout << *it << " ";
    }
}
*/

//Problem 17
/*
int main() {
    int size, value, index;
    cout << "Enter size of array: "; cin >> size;

    vector<int> vec;

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    cout << "Enter value: "; cin >> value;
    cout << "Enter index: "; cin >> index;

    vec.insert(vec.begin()+index, value);

    for (int numbers : vec) {
        cout << numbers << " ";
    }

    return 0;
}
*/

//Problem 18
/*
int main() {
    int size;
    cout << "Enter size of array: "; cin >> size;

    vector<int> vec;

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    for (int i = 0; i < size - 1; i++) {
        if (vec[i] == vec[i + 1]) {
            cout << vec[i] << " ";
        }
    }
    return 0;
}
*/

//Problem 19
/*
int main() {
    int size;
    cout << "Enter size of array: "; cin >> size;

    vector<int> vec;

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (vec[j] > vec[j + 1]) {
                swap(vec[j], vec[j + 1]);
            }
        }
    }

    for (int number : vec) {
        cout << number << " ";
    }
}
*/

//Problem 20
/*
int main() {
    int size;
    cout << "Enter size of array : "; cin >> size;

    vector<int> vec;

    cout << "Enter " << size << " elements of array : ";
    for (int i = 0; i < size; i++) {
        int x;
        cin >> x;
        vec.push_back(x);
    }

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (vec[j] > vec[j + 1]) {
                swap(vec[j], vec[j + 1]);
            }
        }
    }

    cout << vec[size - 2] << endl;
}
*/