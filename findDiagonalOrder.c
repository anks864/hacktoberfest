int* findDiagonalOrder(int** mat, int mS, int* mCS, int* rS) {
    int rows = mS;
    int cols = mCS[0];
    int r = 0, c = 0, flag = 1;
    int arrSize = rows*cols;
    int *arr = (int*)malloc(sizeof(int)*arrSize);
    *rS = arrSize;

    for (int p = 0; p< arrSize; p++) {
        arr[p] = 0;
    }

    for (int i = 0; i< arrSize; i++) {
        arr[i] = mat[r][c];
        //printf("Value here: %d\n",arr[i]);
        
        if (flag == 1) {
            if (c == cols-1) {
                r++;
                flag--;
            }
            else if ( r == 0) {
                c++;
                flag--;
            }
            else {
                r--;
                c++;
            }
        }
        else{
            if (r == rows-1) {
                c++;
                flag++;
            }
            else if (c == 0) {
                r++;
                flag++;
            }
            else {
                r++;
                c--;
            }
        }
    }

    return arr;
}
