var n,i,ii,ans:integer;
a,l:array[1..100]of integer;
begin
read(n);
for i:=1 to n do
begin
        read(a[i]);
        l[a[i]]:=l[a[i]]+1;
end;
for i:=1 to 100 do
        ans:=ans+(l[i] div 2);
write(ans div 2);
end.