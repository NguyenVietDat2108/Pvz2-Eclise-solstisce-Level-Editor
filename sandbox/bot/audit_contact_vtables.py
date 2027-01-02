"""Read-only audit of the supplied executable, RTTI and catalog files; no game data copied."""
import argparse, collections, hashlib, json, pathlib, struct
from elftools.elf.elffile import ELFFile

p=argparse.ArgumentParser()
p.add_argument('--binary',type=pathlib.Path,required=True)
p.add_argument('--rtti',type=pathlib.Path,required=True)
p.add_argument('--packages',type=pathlib.Path,required=True)
p.add_argument('--out',type=pathlib.Path,required=True)
a=p.parse_args()
raw=a.binary.read_bytes()
hierarchy=json.loads(a.rtti.read_text())
types=collections.defaultdict(list)
for item in hierarchy.values(): types[item['displayName']].append(item)
with a.binary.open('rb') as source:
 e=ELFFile(source)
 assert e['e_machine']=='EM_AARCH64'
 loads=[s for s in e.iter_segments() if s['p_type']=='PT_LOAD']
 relocs={r['r_offset']:r['r_addend'] for r in e.get_section_by_name('.rela.dyn').iter_relocations() if r['r_info_type']==1027}
def executable(va):
 return any(s['p_flags']&1 and s['p_vaddr']<=va<s['p_vaddr']+s['p_memsz'] for s in loads)
def read_va(va,n):
 for s in loads:
  if s['p_vaddr']<=va and va+n<=s['p_vaddr']+s['p_filesz']:
   off=s['p_offset']+va-s['p_vaddr']; return raw[off:off+n]
 return None
def table(name,slots,ancestor=None):
 entries=types[name]
 if len(entries)!=1:return {'status':'unresolved_rtti_mapping','rttiMatches':len(entries)}
 i=entries[0]
 if ancestor and name!=ancestor and ancestor not in i['inheritance']:
  return {'status':'unexpected_ancestor','inheritance':i['inheritance']}
 if not i.get('vtableVa'):return {'status':'no_primary_vtable'}
 v=int(i['vtableVa'],16); info=int(i['rttiVa'],16); off=read_va(v-16,8)
 if off is None or struct.unpack('<q',off)[0]!=0 or relocs.get(v-8)!=info:
  return {'status':'invalid_primary_header','vtable':hex(v),'rtti':hex(info)}
 # No reading past the primary vtable: every preceding slot needs executable RELATIVE relocation.
 targets={}
 for s in range(max(slots)+1):
  target=relocs.get(v+s*8)
  if target is None or not executable(target): break
  if s in slots: targets[str(s)]=hex(target)
 return {'status':'resolved' if len(targets)==len(slots) else 'incomplete_slots','vtable':hex(v),'rtti':hex(info),'slots':targets}
result={'binarySha256':hashlib.sha256(raw).hexdigest(),'rttiSha256':hashlib.sha256(a.rtti.read_bytes()).hexdigest(),'architecture':'AArch64','pointerSize':8,'relocation':'R_AARCH64_RELATIVE (1027)','catalogs':{}}
for family,key,baseline,slots in [('ZOMBIE','ZombieClass','Zombie',[20,88]),('PLANT','PlantFramework','PlantFramework',[20]),('GRIDITEM','GridItemClass','GridItem',[20])]:
 path=a.packages/(family+'TYPES.json')
 data=json.loads(path.read_text())
 objs=[o for o in data['objects'] if o.get('objclass','').startswith({'ZOMBIE':'ZombieType','PLANT':'PlantType','GRIDITEM':'GridItemType'}[family])]
 counts=collections.Counter(o.get('objdata',{}).get(key) for o in objs)
 aliases=collections.Counter()
 for o in objs:
  aliases.update(o.get('aliases',[]))
 base=table(baseline,slots,baseline)
 rows=[]
 for name,n in sorted(counts.items(),key=lambda kv:str(kv[0])):
  aa=sum(len(o.get('aliases',[])) for o in objs if o.get('objdata',{}).get(key)==name)
  row=table(name,slots,baseline)
  row.update(className=name,typeRecords=n,aliasOccurrences=aa)
  if row['status']=='resolved':
   row['slotStatus']={str(s):'base' if row['slots'][str(s)]==base['slots'][str(s)] else 'override' for s in slots}
  rows.append(row)
 totals=collections.defaultdict(lambda:{'classes':0,'typeRecords':0,'aliasOccurrences':0})
 for row in rows:
  category=';'.join('v'+s+'='+status for s,status in row.get('slotStatus',{}).items()) if row['status']=='resolved' else row['status']
  for k,v in [('classes',1),('typeRecords',row['typeRecords']),('aliasOccurrences',row['aliasOccurrences'])]:totals[category][k]+=v
 result['catalogs'][family]={'catalogSha256':hashlib.sha256(path.read_bytes()).hexdigest(),'typeRecords':len(objs),'classNames':len(counts),'aliasOccurrences':sum(aliases.values()),'uniqueAliases':len(aliases),'recordsWithoutAliases':sum(not o.get('aliases') for o in objs),'base':base,'totals':dict(totals),'classes':rows}
result['boardActorCollisionV20']={name:table(name,[20]) for name in ['BoardEntity','Plant','GridItem','Zombie']}
# PlantType's PlantFramework is a separate object, not a Plant BoardEntity subclass.
result['plantActorDerivedClasses']=[i['displayName'] for i in hierarchy.values() if 'Plant' in i.get('inheritance',[])]
result['additionalTracedSlots']={name:table(name,slots) for name,slots in [('ZombieMechFootball',[20,88,103,108,124,170]),('Zombie',[20,88,103,108,124,170]),('PlantChardGuard',[20,75,110]),('PlantEscapeRoot',[20,24,52]),('PlantPotatomine',[20,24,52])]}
a.out.write_text(json.dumps(result,indent=2)+'\n')
