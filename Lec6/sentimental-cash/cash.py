# Assume that the only coins available are quarters (25¢), dimes (10¢), nickels (5¢), and pennies (1¢).

from cs50 import get_float

quarters = 25
dimes = 10
nickels = 5
pennies = 1

while True:

    change = get_float("enter the change amount ")
    if change < 0:
        print("please enter a valid positive intger")
        break
    else:
        change = round(change*100)




count = 0
function chane (int)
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
    elif change == 0:
        print("the change is ", count)
        break
