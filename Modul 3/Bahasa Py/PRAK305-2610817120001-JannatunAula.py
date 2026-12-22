seconds = int(input("Input the number of seconds: "))

hour = seconds // 3600
residual = seconds % 3600

minute = residual // 60
seconds = residual % 60

if hour >= 24:
    day = hour // 24
    hour = hour % 24

    print(f"{day} hari {hour:02d}:{minute:02d}:{seconds:02d}")
else:
    print(f"{hour:02d}:{minute:02d}:{seconds:02d}")