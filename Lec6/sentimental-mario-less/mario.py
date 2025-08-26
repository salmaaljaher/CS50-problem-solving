from cs50 import get_int
counter = get_int("enter the hight")

# if counter > 0 and counter <= 8:
#     for i in range(1, counter + 1):
#      print(" " * (counter - i), end='')
#      print("#" * i)
# else:
#    print("enter a valid number between 1 and 8")




    # for i in range(counter-1,0,-1):
  # print(" "*i, sep='',end='')
    # for j in range (1,0,counter):
    # print("#"*j, sep='', end='')
while (true):
try:
    counter = get_int("enter the hight")
          if (counter>8 and counter <1)
      print("enter a valid number between 1 and 8")
except (TypeError, ValueError):
        print("Invalid input. Please enter a number.")
else:
for i in range(1, counter + 1):
    print(" " * (counter - i), end='')
    print("#" * i)


