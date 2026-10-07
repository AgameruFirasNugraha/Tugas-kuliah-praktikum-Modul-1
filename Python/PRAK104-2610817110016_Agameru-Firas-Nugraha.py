A = 400000
B = 350000
discount_A = 0.13  
discount_B = 0.21  

Final_Price_A = int(A * (1 - discount_A))
Final_Price_B = int(B * (1 - discount_B))

print(f"Harga sepatu A adalah {A}")
print(f"Harga sepatu B adalah {B}")
print(f"Sepatu A mendapat diskon 13% sehingga harganya menjadi {Final_Price_A}")
print(f"Sepatu B mendapat diskon 21% sehingga harganya menjadi {Final_Price_B}")