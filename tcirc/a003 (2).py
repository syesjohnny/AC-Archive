a=input()
r=""
c=["A","B","C","D","E","F","G","H","I","J","K","L","M","N","O","P","Q","R","S","T","U","V","W","X","Y","Z"]
for i in range(1,len(a)):
    r+=str(abs(c.index(a[i])-c.index(a[i-1])))
print(r)