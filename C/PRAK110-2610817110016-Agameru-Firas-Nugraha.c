#include <stdio.h>
#include <math.h>

int main() {
    int Alas = 5;
    int Tinggi = 12;
    float miring = sqrt(pow(Alas, 2) + pow(Tinggi, 2));
    float keliling = Alas + Tinggi + miring;
    float luas = 0.5 * Alas * Tinggi;

    printf("Diketahui:\n");
    printf("Alas = %d cm\n", Alas);
    printf("Tinggi = %d cm\n\n", Tinggi);

    printf("Sisi A = %d cm\n", Tinggi);
    printf("Sisi B = %.0f cm\n", miring);
    printf("Sisi C = %d cm\n", Alas);
    printf("Keliling = %.0f cm\n", keliling);
    printf("Luas = %.0f cm\n", luas);
    return 0;
}