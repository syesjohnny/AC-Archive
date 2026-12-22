while(1):
    try:
        a=int(input())
        b=list(map(int,input().split()))
        b.sort()
        c=""
        for i in range(len(b)):
            c+=str(b[i])
            if i!=len(c):
                c+=" "
        print(c)
    except:
        break