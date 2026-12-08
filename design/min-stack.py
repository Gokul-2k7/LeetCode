class MinStack:
    def __init__(self):
        self.l=[]
        self.Min=[]

    def push(self, val: int) -> None:
        self.l.append(val)
        if not self.Min or self.Min[-1]>=val:
            self.Min.append(val)

    def pop(self) -> None:
        if self.Min[-1]==self.l.pop():
            self.Min.pop()

    def top(self) -> int:
        return self.l[-1]

    def getMin(self) -> int:
        return self.Min[-1]