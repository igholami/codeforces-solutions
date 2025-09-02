#from pprint import pprint
 with open("random-strings.in", "r") as inp, open("random-strings.out", "w") as outp:
        n = int(inp.readline())
        for i in range(n):
            s = inp.readline()
            s = s[:(-1 if s[-1] == '\n' else 0)]
            #pprint(s)
            num = 2 ** len(s)
            w = [num for i in range(26)]
            sum = num * 26
            A = 1
            B = 1
            C = 26 ** len(s) 
            for c in s:
                id = ord(c) - ord('a')
                #print(id, end = ' ')
                A *= w[id]
                B *= sum
                #print(A, B, sum, w[id])
                w[id] //= 2
                sum -= w[id]
            outp.write("FIRST\n" if A * C <= B else "SECOND\n")