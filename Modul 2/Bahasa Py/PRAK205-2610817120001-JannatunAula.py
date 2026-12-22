side_A = int(input("Input side A: "))
side_B = int(input("Input side B: "))
side_C = ((side_B * side_B) - (side_A * side_A)) ** 0.5

Base = side_C
Height = side_A
Circumference = side_A + side_B + side_C
Wide = 0.5 * Base * Height

print(f"Alas: {int(Base)} cm")
print(f"Tinggi: {int(Height)} cm")
print(f"Keliling: {int(Circumference)} cm")
print(f"Luas: {int(Wide)} cm²")


