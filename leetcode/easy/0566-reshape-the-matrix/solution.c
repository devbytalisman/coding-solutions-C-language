/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int m = matSize;           // rows in the input
    int n = matColSize[0];     // columns in the input

    // If the reshape isn't legal, the output is a copy of the original
    int outR = r, outC = c;
    if (m * n != r * c) {
        outR = m;
        outC = n;
    }

    int** result = (int**)malloc(outR * sizeof(int*));
    *returnColumnSizes = (int*)malloc(outR * sizeof(int));
    *returnSize = outR;

    for (int i = 0; i < outR; i++) {
        result[i] = (int*)malloc(outC * sizeof(int));
        (*returnColumnSizes)[i] = outC;
    }

    // Walk the input in row order and place each element in the output
    for (int k = 0; k < m * n; k++) {
        result[k / outC][k % outC] = mat[k / n][k % n];
    }

    return result;
}