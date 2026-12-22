def count(value1, value2):
    result = value1 - value2
    return mutlak(result)

def mutlak(angka):
    if angka < 0:
        return -angka
    else:
        return angka

a, c, b, d = map(int, input().split())
result = count(a, b) + count(c, d)
print(mutlak(result))