for j in (0,4,9-1):
    pass
import re
for tag,j,patched in (('bp0',0,1),('bc0',0,0),('bp4',4,1),('bp9',9,1)):
    s=open('/tmp/f%d.py'%j).read()
    add='''
PK={}
if 0:
    e.u.mem_write(SNB+0x6e8d0,open('/tmp/patch.bin','rb').read())
def _pc(u,a,s_,d): PK[e.x(0)]=1
e.u.hook_add(UC_HOOK_CODE,_pc,begin=e.P(0x1228174),end=e.P(0x1228174))
def _run(u,a,s_,d): print('  SWAPACTION',globals().get('i'))
e.u.hook_add(UC_HOOK_CODE,_run,begin=SNB+0x6e8d0,end=SNB+0x6e8d0)
def packets(): return [(ss(p+0x1a8),struct.unpack('<i',bytes(e.u.mem_read(p+0x1e8,4)))[0]+1) for p in PK]
def _w3(u,a,s_,d): print('  BAR',globals().get('i'),'wave',e.r32(e.x(0)+0x28)+1,packets())
e.u.hook_add(UC_HOOK_CODE,_w3,begin=e.P(0x8d5820),end=e.P(0x8d5820))
e.u.ctl_flush_tb()
\'\'\'
AFT='''
    s=s.replace("\n'''\nAFT=","\n"+add,1)+"\nprint('FINALBAR',packets(),'err',e.err)\n"
    open('/tmp/%s.py'%tag,'w').write(s)
