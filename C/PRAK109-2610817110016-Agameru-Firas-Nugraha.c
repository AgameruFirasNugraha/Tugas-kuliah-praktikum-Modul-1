#include <stdio.h>

int main() {
    float pasukan = 958.730;
    int pahlawan = 5;
    float per_pahlawan = pasukan / pahlawan;

    printf("Jumlah pasukan yang dibawa Yu Zhong = %.3f\n", pasukan);
    printf("Jumlah pahlawan = %d\n", pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %.3f pasukan\n", per_pahlawan);
}