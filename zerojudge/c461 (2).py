a,b,c=map(int,input().split())
a=bool(a)
b=bool(b)
p=[]
for d,e in [(a&b,"AND"),(a|b,"OR"),(a^b,"XOR")]:
    if d==c:p.append(e)

print("\n".join(p) if p else "IMPOSSIBLE")