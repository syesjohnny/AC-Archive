a=int(input())
b,c=map(int,input().split())
if a%2==0:print("不能")
else:
    print("能")
    print(pow(b,a)+pow(c,a))