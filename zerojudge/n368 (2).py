t=[]
for i in range(int(input())):
    a=list(map(int,input().split()))
    if max(a)<0:
        t.append(0)
    else:
        t.append(max(a))
t.sort()
t.reverse()
a=0
for i in range(len(t)):
    a+=t[i]
    print(a)