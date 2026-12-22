while(1):
    try:
        a,b=map(int,input().split())
        print(b+(a!=b))
    except:
        break