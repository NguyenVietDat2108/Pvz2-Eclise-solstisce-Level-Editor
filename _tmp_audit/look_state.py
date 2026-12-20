s=open('sandbox/static/engine/core/generated/state_tables.mjs',encoding='utf-8').read()
i=s.find('"Zombie":')
print(s[i:i+3000])
