for i in range(int(input())):
    b=int(input())
    c=1
    for j in range(len(str(b))):
        c*=int(str(b)[j])
    print(c)