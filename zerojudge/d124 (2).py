import sys
sys.set_int_max_str_digits(0)

while(1):
    try:
        if int(input())%3==0:print("yes")
        else:print("no")
    except EOFError:break