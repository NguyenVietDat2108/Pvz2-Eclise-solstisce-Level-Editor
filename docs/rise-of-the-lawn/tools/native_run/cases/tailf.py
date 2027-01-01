import sys,re,glob
pat=sys.argv[1]; n=int(sys.argv[2])
for g in sys.argv[3:]:
    for f in glob.glob(g):
        L=[''.join(c if 32<=ord(c)<127 else '.' for c in l) for l in open(f,errors='replace').read().split('\n')]
        L=[l[:230] for l in L if re.search(pat,l) and not re.search(r'SWITCH|^splash|^cond|^image|^anim: =|TRACE|^\.*$',l)]
        print('=====',f,len(L)); print('\n'.join(L[-n:]))
