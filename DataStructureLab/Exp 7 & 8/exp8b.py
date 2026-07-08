class CircularQueue:
    def __init__(self,size):
        self.size=size
        self.q=[None]*size
        self.front=self.rear=-1
        
    def enqueue(self,data):
        if (self.rear+1)%self.size==self.front:
            print("Full")
        elif self.front==-1:
            self.front=self.rear=0
            self.q[self.rear]=data
        else:
            self.rear=(self.rear+1)%self.size
            self.q[self.rear]=data
    
    def display(self):
        i=self.front
        while True:
            print(self.q[i],end="")
            if i==self.rear: break
            i=(i+1)%self.size
            
q=CircularQueue(5)
q.enqueue(10); q.enqueue(20); q.enqueue(30)
q.display()