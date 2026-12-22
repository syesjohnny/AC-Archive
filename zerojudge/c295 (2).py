a=list(map(int,input().split()))
b=[]
for i in range(a[0]):
    b.append(list(map(int,input().split())))
sumb=0
t=[]
for i in range(a[0]):
    t.append(max(b[i]))
    sumb+=max(b[i])
print(sumb)
g=0
for i in range(a[0]):
    
    if sumb%t[i]==0:
        g+=1

    
k=0
for i in range(a[0]):
    
    if sumb%t[i]==0:
        k+=1
        if k==g:
            print(t[i])
        else:
            print(t[i],end=" ")

if g==0:
    print("-1")