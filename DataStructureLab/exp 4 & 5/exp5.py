x = 10
print("Before change:", x)
print("Memory address:", id(x))

x = x + 1
print("After change:", x)
print("Memory address:", id(x))
s = "python"
print("Before change:", s)
print("Memory address:", id(s))

s = s + "3"
print("After change:", s)
print("Memory address:", id(s))
t = (1, 2, 3)
print("Tuple:", t)

# t[0] = 10   # This will cause an error
