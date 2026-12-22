import math

laps = 5
distance = 14
circumference = distance / laps
radius = circumference / (2 * math.pi)

print("Diketahui:")
print("Pak dengklek mengelilingi taman =", laps, "putaran")
print("Jarak tempuh Pak Dengklek =", distance, "kilometer")
print("Jawaban:")
print("Jari-jari taman yang dikelilingi Pak Dengklek adalah", round(radius, 2), "kilometer")