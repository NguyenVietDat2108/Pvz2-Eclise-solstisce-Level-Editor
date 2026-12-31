# print function(s) containing/at address from functions_cpp; usage fn.py lib addr [max]
import sys,re,glob,bisect
lib,addr=sys.argv[1],int(sys.argv[2],16); mx=int(sys.argv[3]) if len(sys.argv)>3 else 200
d='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/lib%s_decompiled/functions_cpp/*.cpp'%lib
for f in sorted(glob.glob(d)):
  m=re.search(r'_([0-9a-f]+)-([0-9a-f]+)\.cpp$',f)
  if not m or not (int(m[1],16)<=addr<int(m[2],16)): continue
  L=open(f,encoding='utf-8',errors='replace').read().split('\n')
  st=None
  for i,l in enumerate(L):
    m2=re.match(r'// @ 0x([0-9a-f]+) \((\d+) bytes',l)
    if m2 and int(m2[1],16)<=addr<int(m2[1],16)+int(m2[2]): st=i;break
  if st is None: print('not found in',f); sys.exit()
  j=st+1
  while j<len(L) and not L[j].startswith('// @ 0x'): j+=1
  out=[l[:200] for l in L[st:j]]
  # drop unwind
  o=[];skip=False
  for l in out:
    if '#if 0' in l: skip=True
    if not skip: o.append(l)
    if '#endif' in l: skip=False
  print('\n'.join(o[:mx])); print('...',len(o),'lines')
  break
