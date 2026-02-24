#include <stdio.h>
#include "matrix_reader.h"

int main(void) {
    double **A;
    long int rows=3, cols=3;
	long int i,j;

    int ret = read_matrix_txt_double_long("test.txt", &A, &rows, &cols);
    if (ret != 0) {
        printf("Read failed: %d\n", ret);
        return 1;
    }

    printf("Matrix size: %ld x %ld\n", rows, cols);
	for (i=0;i<rows;i++)
	{
		for (j=0;j<cols;j++)
		{
			if (j==cols-1)
			{
		    	printf("A[0][0] = %.6f\n", A[i][j]);
			}
			else
			{
		    	printf("A[0][0] = %.6f\t", A[i][j]);
			}
		}
	}

    free_matrix_double_long(A, rows);
    return 0;
}
