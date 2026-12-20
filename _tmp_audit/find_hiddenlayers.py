import glob,os
for f in glob.glob('decompiled_apk_obb/obb/**/*',recursive=True):
  if not os.path.isfile(f): continue
  if os.path.getsize(f)>80_000_000: continue
  try: b=open(f,'rb').read()
  except: continue
  if b'HiddenLayers' in b: print(os.path.basename(f), len(b), f)