var n,m:longint;
function fact(n:longint):longint;
begin
        fact:=1;
        if n>1 then fact:=n*fact(n-1);
end;
begin
read(m,n);
if m<=n then
        writeln(fact(n) div fact(m) div fact(n-m))
else
        writeln(0);
end.