while(1):
    try:
        a=[]
        for i in range(1,int(input())):
            if i>0 and i%7!=0:
                a.append(i)

        print(*a)
    except:
        break