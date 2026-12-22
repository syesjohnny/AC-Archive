ans=int(input())
a=0

for i in range(ans):
    if i<10:
        a+=6
    elif i<20:
        a+=2
    else:
        a+=1

if ans>=40:
    a=100

print(a)