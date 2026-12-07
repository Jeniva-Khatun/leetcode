/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findDiagonalOrder(int** mat, int matSize, int* matColSize, int* returnSize) {
    int m = matSize, n = matColSize[0];
    *returnSize = m * n;
    int* res = (int*)malloc(sizeof(int) * m * n);

    int i = 0, j = 0, up = 1;
    for (int k = 0; k < m * n; k++) {
        res[k] = mat[i][j];
        if (up) {
            if (j == n - 1)      { i++; up = 0; }
            else if (i == 0)     { j++; up = 0; }
            else                 { i--; j++; }
        } else {
            if (i == m - 1)      { j++; up = 1; }
            else if (j == 0)     { i++; up = 1; }
            else                 { i++; j--; }
        }
    }
    return res;
}
