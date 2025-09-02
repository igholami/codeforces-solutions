var n,i,ii,ans,sm,m,bi,t:integer;
a:array[1..1000]of integer;
begin
readln(n);
for i:=1 to n do
begin
        read(m);
        a[i]:=m;
end;
for i:=2 to n do
begin
        t:=0;
        sm:=0;
        bi:=0;
        for ii:=i-1 downto 1 do
        begin
                if a[i]<a[ii] then sm:=sm+1;
                if a[i]>a[ii] then bi:=bi+1;
                t:=t+1;
        end;
        if (sm=t)or(bi=t) then ans:=ans+1;
end;
write(ans);
end.