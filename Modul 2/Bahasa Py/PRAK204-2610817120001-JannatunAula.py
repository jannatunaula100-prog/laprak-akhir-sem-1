r=int(input("Input the radius: "))
t=int(input("Input the height: "))
pi = 22 / 7

volume = pi * r * r * t
wide = 2 * pi * r * (r + t)
around = 2 * pi * r

print(f"Volume = {volume:.2f}")
print(f"Luas = {wide:.2f}")
print(f"Keliling = {around:.2f}")