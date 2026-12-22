while(1):
    try:
        k=int(input())
        if k>0:
            k=(k-1)%12
        else:
            k%=12
        print("鼠牛虎兔龍蛇馬羊猴雞狗豬"[k])
    except EOFError:break