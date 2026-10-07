#include <stdio.h>

int main() {
   int A = 400000;
   int B = 350000;
   float discount_A = 0.13;     
   float discount_B = 0.21;
   
   int final_price_A = (int)(A * (1 - discount_A));
   int final_price_B = (int)(B * (1 - discount_B));

   printf("Harga sepatu A adalah %d\n", A);
   printf("Harga sepatu B adalah %d\n", B);
   printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", final_price_A);
   printf("Sepatu B mendapat diskon 21%% sehingga harganya menjadi %d\n", final_price_B);
   return 0;
}