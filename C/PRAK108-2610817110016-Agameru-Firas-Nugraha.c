#include <stdio.h>

#define PI 3.14159265f

int main () {
    int putaran = 5;
    int jarak_tempuh = 14;
    float r = jarak_tempuh / (2 * PI * putaran);

    printf("Diketahui :\n");
    printf("Pak Dengklek mengelilingi taman = %d Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = %d Kilometer\n\n", jarak_tempuh);
    printf("jawaban:\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer\n", r);
}