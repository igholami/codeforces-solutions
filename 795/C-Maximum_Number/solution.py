n = int(input())
if n % 2 == 1:
 print(7, end="")
 n -= 3
else:
 print(1, end="")
 n -= 2
for i in range(int(n / 2)):
 print(1, end="")
print()