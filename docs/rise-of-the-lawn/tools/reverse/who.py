import sys,pickle,bisect,subprocess,re,os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from xref import *
if not os.path.exists('/tmp/starts.pkl'):       # start address of every function, from the decompiled listing
    F='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/libPVZ2_decompiled/functions_cpp/'
    pickle.dump(sorted({int(k,16) for f in os.listdir(F) for k in re.findall(r'^// @ 0x([0-9a-f]+)',open(F+f,errors='replace').read(),re.M)}),open('/tmp/starts.pkl','wb'))
S=pickle.load(open('/tmp/starts.pkl','rb')); fn=lambda a:S[bisect.bisect_right(S,a)-1]
if not os.path.exists('/tmp/cls.pkl'):
    m={}
    B='/home/claude/pvz2-eclise-solstisce-level-editor/decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes'
    for r,_,fs in os.walk(B):
        for f in fs:
            for l in open(r+'/'+f,errors='replace'):
                k=re.match(r'\s*// (vtable\[\d+\]|helper) @ (0x[0-9a-f]+) .*',l)
                if k: m.setdefault(int(k.group(2),16),[]).append(f[:-4]+(k.group(1)[6:] if k.group(1)!='helper' else ''))
    pickle.dump(m,open('/tmp/cls.pkl','wb'))
C=pickle.load(open('/tmp/cls.pkl','rb'))
def who(a):
    for c in callers(a):
        f=fn(c); n=C.get(f,[]); v=[x for x in n if '[' in x]; print('  call',hex(c),'in',hex(f),(v or n)[:4],len(n))
if __name__=='__main__':
    for a in sys.argv[1:]: print(a); who(int(a,16))
