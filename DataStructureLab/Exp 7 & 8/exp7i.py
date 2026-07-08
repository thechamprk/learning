def sum_list(lst): 
    total = 0 
    for i in lst: 
        total += i 
        return total


numbers = [1, 2, 3, 4, 5] 
print("Sum =", sum_list(numbers))