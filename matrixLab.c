#include <stdio.h>
#define SIZE 5
//Function Prototypes
void addMatrix(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]);
void printMatrix(int m1[SIZE][SIZE]);
int dotProduct(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int currRow, int currCol);
void matrixMulti(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE], int currRow, int currCol);
void transposeMatrix(int m1[SIZE][SIZE], int result[SIZE][SIZE]);


//Adds two matrixs together
void addMatrix(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]){
    
    for(int i = 0;i < SIZE; i++){
        for(int j = 0; j < SIZE; j++){
            result[i][j] = m1[i][j] + m2[i][j];
        }
    }
    
}
//prints the matrix in an easy to read format
void printMatrix(int m1[SIZE][SIZE]){
    
    for(int i = 0;i < SIZE; i++){
        for(int j = 0; j < SIZE; j++){
            printf("%d ", m1[i][j]);
        }
        printf("\n");
    }
    
}
//gives the result of a spesific element of a multiplication result
int dotProduct(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int currRow, int currCol){
    int temp = 0;
    for(int i = 0 ; i < SIZE; i++){
        
        temp += m1[currRow][i] * m2[i][currCol];
        
    }
    return temp;
}
//Multiplys the matricies using the dot product function to multiply each of the elements
void matrixMulti(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE], int currRow, int currCol){

    if(currRow == SIZE)
    {
        return;
    }

    if(currCol == SIZE){
        matrixMulti(m1, m2, result, currRow + 1, 0);
        return;
    }

    result[currRow][currCol] = dotProduct(m1, m2, currRow, currCol);
    matrixMulti(m1, m2, result, currRow, currCol + 1);
}
//Function gives the transpose of a matrix
void transposeMatrix(int m1[SIZE][SIZE], int result[SIZE][SIZE]){

    for(int i = 0; i < SIZE; i++){
        for(int j = 0; j < SIZE; j++){
            result[j][i] = m1[i][j];
        }
    }

}





int main() {
    int m1[SIZE][SIZE] = {
    {1, 2, 3, 4, 5},
    {6, 7, 8, 9, 10},
    {11, 12, 13, 14, 15},
    {16, 17, 18, 19, 20},
    {21, 22, 23, 24, 25}
    };
    int m2[SIZE][SIZE] = {
    {25, 24, 23, 22, 21},
    {20, 19, 18, 17, 16},
    {15, 14, 13, 12, 11},
    {10, 9, 8, 7, 6},
    {5, 4, 3, 2, 1}
    };

    int addResult[SIZE][SIZE];
    int multiplyResult[SIZE][SIZE];
    int transposeResult[SIZE][SIZE];
    //calls add then prints
    printf("Adding Matricies:\n");
    addMatrix(m1,m2,addResult);
    printMatrix(addResult);
    //calls multiply then prints 
    printf("\nMatrix Multiplication:\n");
    matrixMulti(m1,m2,multiplyResult,0,0);
    printMatrix(multiplyResult);
    //calls transpose then prints
    printf("\nTranspose of Matrix:\n");
    transposeMatrix(m1, transposeResult);
    printMatrix(transposeResult);









    return 0;
}