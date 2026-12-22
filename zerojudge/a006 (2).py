a,b,c=map(int,input().split())
d=b*b-4*a*c

if d>0:
    x1=(d**0.5-b)/(2*a)
    x2=(-d**0.5-b)/(2*a)
    print(f"Two different roots x1={x1:g} , x2={x2:g}")
elif d==0:
    x=-b/(2*a)
    print(f"Two same roots x={x:g}")
else:
    print("No real root")