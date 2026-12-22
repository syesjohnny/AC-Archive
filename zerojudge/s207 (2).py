input()
a=list(map(int,input().split()))
print(max(a),a.index(max(a))+1)
print(min(a),a.index(min(a))+1)