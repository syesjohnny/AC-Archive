while(1):
    try:
        a=int(input())
        print(round(a*(a+1)/2),round(a*(a+1)*(2*a+4)/12))
    except:
        break