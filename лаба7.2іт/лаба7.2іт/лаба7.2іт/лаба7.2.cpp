#include <iostream>
#include <vector>
#include <iomanip>
#include <climits>

// Функція для створення (заповнення) матриці
void fillMatrix(std::vector<std::vector<int>>& matrix, int k, int n) {
    for (int i = 0; i < k; ++i) {
        for (int j = 0; j < n; ++j) {
            matrix[i][j] = rand() % 100; // Заповнення випадковими числами 0-99
        }
    }
}

// Функція для виведення матриці
void printMatrix(const std::vector<std::vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int val : row) {
            std::cout << std::setw(5) << val;
        }
        std::cout << std::endl;
    }
}

// Функція для пошуку максимуму в одному рядку
int findMaxInRow(const std::vector<int>& row) {
    int maxVal = row[0];
    for (int val : row) {
        if (val > maxVal) maxVal = val;
    }
    return maxVal;
}

// Функція для обчислення суми максимумів рядків
int calculateSumOfMaxElements(const std::vector<std::vector<int>>& matrix) {
    int totalSum = 0;
    for (const auto& row : matrix) {
        totalSum += findMaxInRow(row);
    }
    return totalSum;
}

int main() {
    srand(time(0));
    int k = 3, n = 4; // Розмірність
    std::vector<std::vector<int>> matrix(k, std::vector<int>(n));

    fillMatrix(matrix, k, n);
    std::cout << "Matrix:" << std::endl;
    printMatrix(matrix);

    int result = calculateSumOfMaxElements(matrix);
    std::cout << "\nSum of maximum elements in each row: " << result << std::endl;

    return 0;
}