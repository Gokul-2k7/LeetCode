class MyQueue:
    def __init__(self):
        self.l=[]
    def push(self, x):
        self.l.append(x)
    def pop(self):
        return self.l.pop(0)       
    def peek(self):
        return self.l[0]
    def empty(self):
        if self.l:
            return False
        else:
            return True
