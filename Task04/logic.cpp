// Сумма элементов столбцов с экстремальными элементами
// [The Sum of elements of columns with extreme elements]
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать функцию (или программу), которая 
// высчитывает сумму элементов в тех столбцах заданной матрицы,
// которые содержат хотя бы один экстремальный элемент.

#include "logic.h"
int max_val(int** matrix, int n, int m) {
	int max = *(*(matrix + 0) + 0);
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			if (*(*(matrix + i) + j) > max) {
				max = *(*(matrix + i) + j);
			}
		}
	}
	return max;
}
int min_val(int** matrix, int n, int m) {
	int min = *(*(matrix + 0) + 0);
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			if (*(*(matrix + i) + j) < min) {
				min = *(*(matrix + i) + j);
			}
		}
	}
	return min;
}

int sum_elements_of_columns_with_extreme_value(int** matrix, int n, int m) {
	if (matrix == nullptr || n < 0 || m < 0) {
		return 0;
	}
	int min = min_val(matrix, n, m);
	int max = max_val(matrix, n, m);
	int all_sum = 0;

	for (int j = 0; j < m; j++) {
		bool hasExtreme = false;
		int currentColumnSum = 0;

		for (int i = 0; i < n; i++) {
			currentColumnSum += matrix[i][j];
			if (matrix[i][j] == max || matrix[i][j] == min) {
				hasExtreme = true;
			}
		}

		if (hasExtreme) {
			all_sum += currentColumnSum;
		}
	}

	return all_sum;
}