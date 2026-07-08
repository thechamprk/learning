#A program to get input of 7 fruits from the user and print the list.

myList = ["","","","","","",""]
counter = 0
while counter < 7:
    myList[counter] = input(f"Enter the name of Fruit {counter}: ")
    counter +=1
print("\nYour list is as follows:\n",myList)