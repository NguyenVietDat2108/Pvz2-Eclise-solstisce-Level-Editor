import sys; sys.path.insert(0,'/tmp/tst'); from mk import *
J=None if sys.argv[1]=='0' else int(sys.argv[1]); out=sys.argv[2]
N=lv(); json.dump(N,open('/tmp/tst/%s.json'%out,'w'),indent=1)
src=open('/tmp/tst/t_lock.py').read()
EX=src.split("EX='''")[1].split("'''")[0]; TL=src.split("TL='''")[1].split("'''")[0]
TL=TL.replace("elif l>600000 or","elif l>560000 or")
script('/tmp/tst/%s.py'%out,J,[],int(sys.argv[3]),70,extra=EX,tail=TL)
