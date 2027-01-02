import sys; sys.path.insert(0,'/tmp/tst')
# t_song.py NAME FRAMES TMAX ERA... : t_all.py, and every switch and event of the world song; run it with the patched library and without
import subprocess
NAME=sys.argv[1]; subprocess.check_call([sys.executable,'/tmp/tst/t_all.py']+sys.argv[1:])
s=open('/tmp/tst/%s.py'%NAME).read()
EX='''
def _cs(p):
    try: return bytes(e.u.mem_read(p,64)).split(bytes(1))[0].decode('latin1')
    except Exception: return '?'
def _song(kind):
    def f(u,a,s,d):
        t=_cs(e.x(1))
        if kind=='switch': print('  SONG',_fr(),'switch',t,'=',_cs(e.x(2)))
        elif 'Music' in t or 'Genre' in t: print('  SONG',_fr(),kind,t)
    return f
for _a,_k in ((0xa38ea8,'switch'),(0xa38d18,'event'),(0xa38d48,'event with beats')): e.u.hook_add(UC_HOOK_CODE,_song(_k),begin=e.P(_a),end=e.P(_a))
e.u.ctl_flush_tb()
'''
i=s.rindex('"""\nAFT=') if '"""\nAFT=' in s else s.rindex("'''\nAFT=")
s=s[:i]+EX.replace("'''",'"""')+s[i:]
open('/tmp/tst/%s.py'%NAME,'w').write(s)
