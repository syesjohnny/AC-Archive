n,m=map(int,input().split())
d=[]
p=""
for i in range(n,m):
    k=0
    for j in range(len(str(i))):
        k+=pow(int(str(i)[j]),len(str(i)))
    if k==i:
        d.append(str(k))
if len(d)==0:
    print("none")
else:
    for i in range(len(d)):
        p+=d[i]
        if i!=len(d)-1:
            p+=" "
    print(p)