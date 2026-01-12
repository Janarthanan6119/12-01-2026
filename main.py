d = int(input())
n = int(input())
maxi=greater=index=0
for i in range(0,n):
    h = int(input())
    if(h>=maxi and h<=d):
        if(h==maxi):
            continue
        maxi=h
        index=i
    if(h>d):
        greater+=1
if(n==greater):
    print("RETREAT")
    exit(0)
print(index)

