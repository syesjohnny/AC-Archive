while 1:
    try:a,b=map(int,input().split())
    except EOFError:
        break
    c=[]
    for i in range(a):
        c.append(list(map(int,input().split())))
    d=[]
    for i in range(b):
        e=[]
        for j in range(a):
            e.append(c[j][i])
        d.append(e)
    for i in range(len(d)):
        for j in range(a):
            if j+1==a:
                print(str(d[i][j]))
            else:
                print(str(d[i][j]),end=' ')