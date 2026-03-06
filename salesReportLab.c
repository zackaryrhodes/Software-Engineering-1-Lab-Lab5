#include <stdio.h>
int minSales(float array[12]);
int maxSales(float array[12]);
float avgSale(float array[12]);
float sixMonthAvg(float array[12], int start, int stop);


int minSales(float array[12]){
    int minIndex = 0;
    for(int i = 0;i < 12; i++){
        if(array[minIndex] > array[i]){
            minIndex = i;
        }
    }
    return minIndex;
}

int maxSales(float array[12]){
    int maxIndex = 0;
    for(int i = 0;i < 12; i++){
        if(array[maxIndex] < array[i]){
            maxIndex = i;
        }
    }
    return maxIndex;
}

float avgSale(float array[12]){
    float avg = 0;
    for(int i = 0;i < 12; i++){
        avg += array[i];
    }
    return avg / 12;
}

float sixMonthAvg(float array[12], int start, int stop){
    float avg;
    for(int i = start; i <= stop; i++){
        avg += array[i];
    }
    return avg / 6;
}

  

int main(){
    float max;
    float min;
    float avg;

    float janToJul;
    float febToAug;
    float marToSep;
    float aprToOct;
    float mayToNov;
    float junToDec;

    float salesNum[12] = {23458.01, 40112.00, 56011.85, 37820.88, 37904.67, 
        60200.22, 72400.31, 56210.89, 67230.84, 68233.12, 80950.34,95225.22};
    char *month[12] = {"January", "February", "March", "April","May", "June",
         "July", "August", "September", "October", "November", "December"};
    
    printf("Monthly Sales Report\n\n");
    printf("%-12s %12s\n", "Month", "Sales");
    for(int i = 0; i < 12;i++){
        printf("%-12s %12.2f\n", month[i], salesNum[i]);
    }
    
    max = salesNum[maxSales(salesNum)];
    min = salesNum[minSales(salesNum)];
    avg = avgSale(salesNum);
    printf("\nSales Summary Report: \n");
    printf("\nMinimum Sales: %13.2f\n", min);
    printf("Maximum Sales: %13.2f\n", max);
    printf("Average Sales: %13.2f\n", avg);
    printf("\nMoving Six Month Avg: \n\n");
    for(int i = 0; i <= 6; i++){
        float avg = sixMonthAvg(salesNum, i, i+5);
        printf("%s-%s: %12.2f\n", month[i], month[i+5], avg);
    }
    



    for(int i = 0; i < 11; i++){
        for(int j = 0; j < 11 - i; j++){

            if(salesNum[j] < salesNum[j+1]){

                float tempSales = salesNum[j];
                salesNum[j] = salesNum[j+1];
                salesNum[j+1] = tempSales;

                char *tempMonth = month[j];
                month[j] = month[j+1];
                month[j+1] = tempMonth;
            }
        }
    }
    printf("\nSales Highest to Lowest: \n\n");
    printf("%-12s %12s\n", "Month", "Sales");
    for(int i = 0; i < 12;i++){
        printf("%-12s %12.2f\n", month[i], salesNum[i]);
    }


    









    return 0;
}