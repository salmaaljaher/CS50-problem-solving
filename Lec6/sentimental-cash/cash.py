# Assume that the only coins available are quarters (25¢), dimes (10¢), nickels (5¢), and pennies (1¢).

from cs50 import get_float

quarters = 0.25
dimes = 0.10
nickels = 0.05
pennies = 0.01

change = get_float("enter the change amount ")

count = 0
while True:

    if change >= quarters:
        change = change - quarters
        count = count+1
    elif change >= dimes:
        change = change-dimes
        count = count+1
    elif change >= nickels:
        change = change - nickels
        count = count + 1
    elif change >= pennies:
        change = change-pennies
        count += 1
    else:
        print("the change is ", count)
        break
