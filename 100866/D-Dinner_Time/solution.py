from datetime import datetime, timedelta
    a = input()
b = input()
p = '%I:%M:%S%p'
A = datetime.strptime(a, p)
B = datetime.strptime(b, p)
if A >= B:
    B += timedelta(days=1)
ans = B - A
hours, remainder = divmod(ans.total_seconds(), 3600)
minutes, seconds = divmod(remainder, 60)
res = '%0.2d:%0.2d:%0.2d' % (hours, minutes, seconds)
print(res)