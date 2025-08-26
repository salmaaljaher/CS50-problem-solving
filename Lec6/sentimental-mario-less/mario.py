from cs50 import get_int

while True:
    counter = get_int("enter the geight(1-8")
    if 1 <= counter <= 8:
    break
else:
     print("please enter a number between 1 and 8.")
except (TypeError, ValueError):
print("invalid input. please enter a number.")

for i in range(1, counter+1):
    print(" " * (counter-i), end='')
    print("#" * i)
