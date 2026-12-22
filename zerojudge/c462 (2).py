a=int(input())
b=input()
d=""
for i in range (len(b)):
    d+=str(int(b[i] in "ABCDEFGHIJKLMNOPQRSTUVWXYZ"))

k="0"*a
typ="1"
g=0

while 1:
    if k in d:
        g+=1
        k+=typ*a
        if typ=="0":
            typ="1"
        else:
            typ="0"

    else:break
k="1"*a
typ="0"
h=0

while 1:
    if k in d:
        h+=1
        k+=typ*a
        if typ=="0":
            typ="1"
        else:
            typ="0"

    else:break
print(max(g,h)*a)