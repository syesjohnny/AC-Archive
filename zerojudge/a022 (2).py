a=input()
s=1
for i in range(int(len(a)/2)):
   if a[i]!=a[len(a)-i-1] and s==1:
       s=0
if s==1:
    print("yes")
else:
    print("no")