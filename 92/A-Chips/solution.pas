var n,i,m:integer;
begin
readln(n,m);
i:=1;
while m-i>=0 do
begin
        m:=m-i;
        if i<>n then i:=i+1
        else i:=1;
end;
write(m);
end.