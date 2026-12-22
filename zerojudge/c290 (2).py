a=int(input())
b=0
c=0
for i in range(len(str(a))):
    if i%2==0:
        b+=int(str(a)[i])
    else:
        c+=int(str(a)[i])
print(abs(b-c))