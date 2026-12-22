n=int(input())
a=[]
while len(a)<n:
    a+=map(int,input().split())
x=y=z=0
for t in a[:n]:
    if t%3==0:
        x+=1
    elif t%3==1:
        y+=1
    else:
        z+=1

print(x,y,z)