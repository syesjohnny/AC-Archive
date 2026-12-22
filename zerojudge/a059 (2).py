sdf=[]
for i in range (int(input())):
    a=int(input())
    b=int(input())
    c=0
    d=1
    while(d<a):
        c+=1
        d=c**2

    if c==0:
        c=1
    while(c**2<b):
        c+=1
        d+=c**2

    sdf.append(d-c**2)

    
for i in range(len(sdf)):
    print("Case "+str(i+1)+": "+str(sdf[i]))