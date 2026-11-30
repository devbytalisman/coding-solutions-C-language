# Reshape the Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

In MATLAB, there is a handy function called `reshape` which can reshape an `m x n` matrix into a new one with a different size `r x c` keeping its original data.

You are given an `m x n` matrix `mat` and two integers `r` and `c` representing the number of rows and the number of columns of the wanted reshaped matrix.

The reshaped matrix should be filled with all the elements of the original matrix in the same row-traversing order as they were.

If the `reshape` operation with given parameters is possible and legal, output the new reshaped matrix; Otherwise, output the original matrix.

 

Original
C
 **Example 1:** 

```
Input: mat = [[1,2],[3,4]], r = 1, c = 4
Output: [[1,2,3,4]]

```

 **Example 2:** 

```
Input: mat = [[1,2],[3,4]], r = 2, c = 4
Output: [[1,2],[3,4]]

```

 

 **Constraints:** 

- m == mat.length
- n == mat[i].length
- 1 <= m, n <= 100
- -1000 <= mat[i][j] <= 1000
- 1 <= r, c <= 300

## Solution

**Language:** C  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 16.1 MB (beats 11.31%)  
**Submitted:** 2026-11-30T01:24:25.115Z  

```c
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
```

---

[View on LeetCode](https://leetcode.com/problems/reshape-the-matrix/)