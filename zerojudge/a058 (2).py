n=int(input())
a=[]
for i in range(n):
    a.append(int(input()))
x=y=z=0
for t in a:
    if t%3==0:
        x+=1
    elif t%3==1:
        y+=1
    else:
        z+=1

print(x,y,z)