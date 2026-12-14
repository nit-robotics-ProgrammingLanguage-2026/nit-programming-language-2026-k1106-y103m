#include <stdio.h>
 
int main(void)

{
    int input;
    if (scanf("%d", &input) != 1) return 0;
 
    /* TODO: sample.csv を開き、input と一致する行の d1 を %.2f で出力 (無ければ NG) */
    FILE *fp = fopen("sample.csv", "r");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }
 
    double no, d1, d2;
    int found = 0;
 
    while (fscanf(fp, "%lf,%lf,%lf", &no, &d1, &d2) == 3) {
        if ((int)no == input) {
            printf("%.2f\n", d1);
            found = 1;
            break;
        }
    }
 
    if (!found) {  
        printf("NG\n");
    }
 
    fclose(fp);
 
    return 0;
}