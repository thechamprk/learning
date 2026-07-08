class Stack:
    def __init__(self):
        self.stack=[]
    def push(self,x): self.stack.append(x)
    def pop(self): return self.stack.pop()
    
def evaluate(exp):
    s=Stack()
    for ch in exp:
        if ch.isdigit(): s.push(int(ch))
        else:
            b=s.pop(); a=s.pop()
            if ch=='+': s.push(a+b)
            elif ch=='-': s.push(a-b)
            elif ch=='*': s.push(a*b)
            elif ch=='/': s.push(a//b)
    return s.pop()

print(evaluate("23*5+"))
