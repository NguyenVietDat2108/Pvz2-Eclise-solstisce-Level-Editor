lines=open('decompiled_apk_obb/apk/libPVZ2_decompiled/functions_cpp/libPVZ2_0c2961c-0c64004.cpp',encoding='utf-8',errors='ignore').read().split('\n')
import re
for i in range(28788, 28788+240):
    s=lines[i]
    if ('0x160' in s) or ('160)' in s and '=' in s) or ('vfunc' in s) or ('State' in s): print(i+1, s[:300])
print('----full head----')
print('\n'.join(lines[28788:28860]))