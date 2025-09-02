n = int(input())
print(int(n/2))
for i in range(int(n/2)):
    if i == 0 and n & 1:
        print(3, end=" ")
    else:
        print(2, end=" ")