import math

Alas = 5
Tinggi = 12
miring = math.sqrt(Alas**2 + Tinggi**2)
keliling = Alas + Tinggi + miring
luas = 0.5 * Alas * Tinggi

print("Diketahui:")
print(f"Alas = {Alas} cm")
print(f"Tinggi = {Tinggi} cm\n")
print(f"Sisi A = {Tinggi} cm")
print(f"Sisi B = {miring:.0f} cm")
print(f"Sisi C = {Alas} cm")
print(f"Keliling = {keliling:.0f} cm")
print(f"Luas = {luas:.0f} cm")