a=int(input(" a: "))
b=int(input(" b: "))
i=int(input(" i: "))
j=int(input(" j: "))
x=int(input(" x: "))
y=int(input(" y: "))

part_one = a - b
part_two = i / j
part_three = x + y

hasil = part_one * part_two - part_three

print(f"{hasil:.3f}")