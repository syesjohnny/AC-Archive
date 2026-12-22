a=int(input())
b=list(map(int,input().split()))
b.sort()
mi=0
mx=0
print(*b)
for i in range(a):

    if b[i]<60:

        mi=b[i]
    elif b[i]>=60 and mx==0:
        mx=b[i]
if mi==0 and b[0]!=0:
    print("best case")
else:print(mi)
if mx==0:
    print("worst case")
else:print(mx)