Nilai = int(input("Input Value: "))

if Nilai >= 80:
    Huruf = "A"
elif Nilai >= 70:
    Huruf = "B"
elif Nilai >= 60:
    Huruf = "C"
elif Nilai >= 50:
    Huruf = "D"
else:
    Huruf = "E"

print("Nilai :", Huruf)