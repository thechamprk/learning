user_input = input("What is the Answer to the Great Question of Life, the Universe, and Everything? ")
answer = 0
if(user_input.lower() == 'forty two'):
    answer = 42
elif(user_input.lower() == 'forty-two'):
    answer = 42
if(answer == 42):
    print("Yes")
