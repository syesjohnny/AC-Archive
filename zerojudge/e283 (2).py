while 1:
    try:
        s=""
        for i in range(int(input())):
            a=list(map(int,input().split()))
            d=0
            for j in range(4):
                d+=(2**j)*a[j]
            if d==10:
                s+="A"
            elif d==14:
                s+="B"
            elif d==4:
                s+="C"
            elif d==11:
                s+="D"
            elif d==1:
                s+="E"
            else:
                s+="F"
        print(s)

    except EOFError:
        break