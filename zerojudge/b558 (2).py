while True:
    try:
        line=input()
    except EOFError:
        break
    for a in map(int,line.split()):
        print(a*a//2-a//2+1)