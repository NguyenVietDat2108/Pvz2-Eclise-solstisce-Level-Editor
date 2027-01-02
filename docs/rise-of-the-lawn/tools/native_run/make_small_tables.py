"""Makes the two shortened game tables the emulator reads (the whole ones take minutes): only the plants the level needs,
and all zombies but Roman Medusa, whose class the emulator cannot read. Add names to PLANTS when a level uses more plants:
a plant that is missing here has one tier only."""
import json
P, OUT = "/home/claude/pkgs/PACKAGES/", "/home/claude/emu/"
PLANTS = {"homingthistle", "peashooter", "wallnut", "dusklobber", "pepperpult", "endurian", "kernelpult", "snapdragon", "splitpea", "electricblueberry", "nightshade", "citron", "snowpea", "primalpeashooter", "hurrikale", "primalpotatomine","peashooter", "wallnut", "cabbagepult", "potatomine", "repeater", "threepeater", "melonpult", "tallnut", "wintermelon", "peapod",
          "bloomerang", "fumeshroom", "bonkchoy", "spikeweed", "magni_sunobjective", "containmint", "sunobjective_setup", "magnifyinggrass"}
name = lambda o: (o.get("aliases") or ["?"])[0]
levels = json.load(open(P + "PLANTLEVELS.json", encoding="utf-8-sig"))
levels["objects"] = [o for o in levels["objects"] if name(o) in PLANTS]
json.dump(levels, open(OUT + "PLANTLEVELS_small.json", "w"))
zombies = json.load(open(P + "ZOMBIEPROPERTIES.json", encoding="utf-8-sig"))
zombies["objects"] = [o for o in zombies["objects"] if name(o) != "ZombieRomanMedusa"]
json.dump(zombies, open(OUT + "ZOMBIEPROPERTIES_x.json", "w"))
