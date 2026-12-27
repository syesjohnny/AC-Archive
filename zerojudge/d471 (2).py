import sys
for n in sys.stdin:
    n=int(n)
    for i in range(1<<n):
        print(f"{i:0{n}b}")