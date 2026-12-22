N = int(input("Input number: "))

if N >= 100:
    print("Anda Menginput Melebihi Limit Bilangan")
elif N == 0:
    print("Nol")
elif N <= 9:
    print("Satuan")
elif N <= 19:
    print("Belasan")
else:
    print("Puluhan")