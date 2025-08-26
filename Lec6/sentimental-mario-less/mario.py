from cs50 import get_int

while True:
    try:
        counter = get_int("Enter the height (1-8): ")
        if 1 <= counter <= 8:
            break
        else:
            print("Please enter a number between 1 and 8.")
    except (TypeError, ValueError):
        print("Invalid input. Please enter a number.")

for i in range(1, counter + 1):
    print(" " * (counter - i), end='')
    print("#" * i)
