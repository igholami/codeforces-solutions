using System;
 class Program
{
 static void Main(string[] args)
 {
     var ss = Console.ReadLine().Trim().Split(' ');
        var n = int.Parse(ss[0]);
        var m = int.Parse(ss[1]);
        var GL = true;
        var HF = false;
  string s = Console.ReadLine();
  for (int i=0; i+m+1<=n; i++)
  {
      var ok = false;
      for (int j=0; j<=m; j++)
             if (s[i+j] != 'N')
              ok = true;
   if (!ok)
       GL = false;
  }
  for (int i=0; i+m<=n; i++)
  {
      var ok = true;
      for (int j=0; j<m; j++)
          if (s[i+j] == 'Y')
              ok = false;
      if (i != 0 && s[i-1] == 'N')
          ok = false;
      if (i+m != n && s[i+m] == 'N')
          ok = false;
      if (ok)
          HF = true;
  }
  if (GL && HF)
      Console.Write("YES\n");
  else
      Console.Write("NO\n");
 }
}