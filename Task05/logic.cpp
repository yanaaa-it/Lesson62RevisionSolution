// Последний локальный минимум
// [The last local minimum]
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать эффективную функцию (или программу), которая 
// находит и возвращает местоположение последнего локального минимума. 

#include "logic.h"

void get_last_local_minimum(int** matrix, int n, int m, int* ii, int* jj) {
	if (matrix == nullptr || n <= 0 || m <= 0) {
		return;
	}
	*ii = -1;
	*jj = -1;
	for (int i = n - 1; i >= 0; i--)
	{
		for (int j = m - 1; j >= 0; j--)
		{
			int current = *(*(matrix + i) + j);
			bool min = true;
			if (i > 0 && current >= *(*(matrix + i - 1) + j)) {
				min = false;
			}
			else if (i < n - 1 && current >= *(*(matrix + i + 1) + j)) {
				min = false;
			}
			else if (j < 0 && current >= *(*(matrix + i) + j - 1)) {
				min = false;
			}
			else if (j < m - 1 && current >= *(*(matrix + i) + j + 1)) {
				min = false;
			}
			if (min) {
				*ii = i;
				*jj = j;
				return;
			}
		}
	}
}