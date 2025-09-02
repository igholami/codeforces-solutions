import sys
 n, b = map(int, input().split())
 mn = 0
mx = 1 << b
 s = set()
for i in range(n):
    s.add(i)
  def ask(x, y):
    res = ""
    for i in range(b):
        if (y >> i) & 1:
            res =  '1' + res
        else:
            res =  '0' + res
    print(x, res)
    sys.stdout.flush()
    return input() == "yes"
  while mx - mn > 1:
    x = max(mn+1, mn + (mx-mn)//2)
    y = False
    p = set()
    for i in s:
        y = ask(i+1, x)
        if y:
            break
        p.add(i)
    if y:
        mn = x
        for x in p:
            s.remove(x)
    else:
        mx = x
print(0, res)