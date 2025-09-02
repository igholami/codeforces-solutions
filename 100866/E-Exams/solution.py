n, k, m = map(int, input().strip().split(' '))
all = []
for i in range(n):
    sc = input().strip().split(' ')
    sc = [int(x) for x in sc]
    bad = False
    for x in sc:
        if x <= 2:
            bad = True
    if not bad:
        all.append(sum(sc))
all = sorted(all, reverse = True)
print(0 if len(all) <= k or all[k-1] != all[k] else all[k])