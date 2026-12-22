import math

base = 5
height = 12

side_a = height
side_c = base
side_b = math.sqrt(base ** 2 + height ** 2)

perimeter = side_a + side_b + side_c
area = 1 / 2 * base * height

print("Diketahui:")
print("Alas =", base, "cm")
print("Tinggi =", height, "cm")

print("\nJawab:")
print("Sisi A =", side_a, "cm")
print("Sisi B =", int(side_b), "cm")
print("Sisi C =", side_c, "cm")
print("Keliling =", int(perimeter), "cm")
print("Luas =", int(area), "cm^2")