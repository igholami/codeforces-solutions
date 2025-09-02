var n,i,max,ans:integer;
a,b:array[1..1000]of integer;
begin
read(n);
for i:=1 to n do
begin
        read(a[i]);
        b[a[i]]:=b[a[i]]+1;
end;
max:=1;
for i:=1 to 1000 do
begin
        if b[i]>b[max] then max:=i;
        if b[i]<>0 then ans:=ans+1;
end;
write(b[max],' ',ans);
end.