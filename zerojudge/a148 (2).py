while(1):
    try:
        b=list(map(int,input().split()))

        if round((sum(b)-b[0])/(len(b)-1))<60:
            print("yes")
        else:
            print("no")
    except:
        break