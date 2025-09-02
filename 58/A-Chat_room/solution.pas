var i:integer;
k,h,l,ll,e,o:boolean;
s:shortstring;
begin
readln(s);
for i:=1 to ord(s[0]) do
begin
        if s[i]='h' then h:=true;
        if (s[i]='e')and h then e:=true;
        k:=l;
        if (s[i]='l')and h and e then l:=true;
        if (s[i]='l')and h and e and l and k then ll:=true;
        if (s[i]='o')and h and e and l and ll then o:=true;
end;
if h and e and l and ll and o then write('YES')
else write('NO');
end.