var
s,t:string[100];
i,ii,r:integer;
begin
readln(s);
readln(t);
ii:=ord(t[0]);
for i:=1 to ord(s[0])do
begin
        if s[i]=t[ii] then r:=r+1;
        ii:=ii-1;
end;
if r=ord(s[0]) then write('YES')
else write('NO');
end.