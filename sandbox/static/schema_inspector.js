(function () {
  "use strict";

  const schemaAssetVer = "?v=45";
  let schemaData = null;
  let schemaPromise = null;
  let derivedIndex = null;
  let datalistSeq = 0;

  function isPlainRecord(v) {
    return Boolean(v) && Object(v) === v && !Array.isArray(v) && typeof v !== "function";
  }

  function hasChainEntry(chain, targetName) {
    if (!Array.isArray(chain)) return false;
    for (let i = 0; i < chain.length; i++) {
      if (chain[i] === targetName) return true;
    }
    return false;
  }

  function parseRtidString(raw) {
    if (typeof raw !== "string") return null;
    const s = raw.trim();
    if (s.length < 6) return null;
    const head = s.charAt(0) + s.charAt(1) + s.charAt(2) + s.charAt(3) + s.charAt(4);
    if (head.toUpperCase() !== "RTID(" || s.charAt(s.length - 1) !== ")") return null;
    const inner = s.substring(5, s.length - 1);
    const atPos = inner.indexOf("@");
    if (atPos < 0) {
      return { alias: inner, domain: "" };
    }
    return {
      alias: inner.substring(0, atPos),
      domain: inner.substring(atPos + 1),
    };
  }

  function formatRtidString(alias, domain) {
    const a = String(alias || "").trim();
    const d = String(domain || "").trim();
    if (!a && !d) return "";
    if (!d && a === "0") return "RTID(0)";
    return `RTID(${a}@${d || "CurrentLevel"})`;
  }

  function deepClone(val) {
    return val === undefined ? undefined : JSON.parse(JSON.stringify(val));
  }

  function buildDerivedIndex(sch) {
    const classes = (sch && sch.classes) || {};
    const notInBin = (sch && sch.objclassesNotInBinary) || {};
    const allClassNames = Object.keys(classes).sort();

    const challengeRuntimeRoots = [];
    for (let i = 0; i < allClassNames.length; i++) {
      const cn = allClassNames[i];
      const info = classes[cn];
      if (cn === "Challenge" || hasChainEntry(info.parentChain, "Challenge")) {
        challengeRuntimeRoots.push(cn);
      }
    }

    const levelModuleClasses = [];
    const starChallengeClasses = [];
    const waveActionClasses = [];
    const zombieTypeClasses = [];
    const zombiePropsClasses = [];
    const armorPropsClasses = [];
    const projPropsClasses = [];
    const gridTypeClasses = [];
    const gridPropsClasses = [];
    const spawnerPatternClasses = [];
    const concreteClasses = [];

    for (let i = 0; i < allClassNames.length; i++) {
      const cn = allClassNames[i];
      const info = classes[cn];
      const chain = info.parentChain || [];
      const isAbstract = !!info.isAbstract;
      if (!isAbstract) {
        concreteClasses.push(cn);
      }

      const isLvlMod = cn === "LevelModuleProperties" || hasChainEntry(chain, "LevelModuleProperties");
      if (isLvlMod && !isAbstract) {
        levelModuleClasses.push(cn);
        let isChallengeProps = hasChainEntry(chain, "BaseChallengeModuleProperties");
        if (!isChallengeProps) {
          for (let j = 0; j < challengeRuntimeRoots.length; j++) {
            const rtName = challengeRuntimeRoots[j];
            if (rtName !== "Challenge" && cn.length > rtName.length && cn.indexOf(rtName) === 0) {
              isChallengeProps = true;
              break;
            }
          }
        }
        if (isChallengeProps) {
          starChallengeClasses.push(cn);
        }
      }

      const isWaveAct = cn === "WaveActionProperties" || hasChainEntry(chain, "WaveActionProperties");
      if (isWaveAct && !isAbstract) {
        waveActionClasses.push(cn);
      }

      if ((cn === "ZombieType" || hasChainEntry(chain, "ZombieType")) && !isAbstract) {
        zombieTypeClasses.push(cn);
      }
      if ((cn === "ZombiePropertySheet" || hasChainEntry(chain, "ZombiePropertySheet")) && !isAbstract) {
        zombiePropsClasses.push(cn);
      }
      if ((cn === "ArmorPropertySheet" || hasChainEntry(chain, "ArmorPropertySheet")) && !isAbstract) {
        armorPropsClasses.push(cn);
      }
      if ((cn === "ProjectilePropertySheet" || hasChainEntry(chain, "ProjectilePropertySheet")) && !isAbstract) {
        projPropsClasses.push(cn);
      }
      if ((cn === "GridItemType" || hasChainEntry(chain, "GridItemType")) && !isAbstract) {
        gridTypeClasses.push(cn);
      }
      if ((cn === "GridItemPropertySheet" || hasChainEntry(chain, "GridItemPropertySheet")) && !isAbstract) {
        gridPropsClasses.push(cn);
      }
      if ((cn === "ZombieSpawnerPattern" || hasChainEntry(chain, "ZombieSpawnerPattern")) && !isAbstract) {
        spawnerPatternClasses.push(cn);
      }
    }

    const extraObbClasses = Object.keys(notInBin).sort();
    for (let i = 0; i < extraObbClasses.length; i++) {
      const oc = extraObbClasses[i];
      const files = (notInBin[oc] && notInBin[oc].files) || [];
      let inLevelOrMod = false;
      for (let fIdx = 0; fIdx < files.length; fIdx++) {
        if (files[fIdx] === "PACKAGES/LEVELMODULES.json") {
          inLevelOrMod = true;
        }
      }
      if (inLevelOrMod && levelModuleClasses.indexOf(oc) < 0) {
        levelModuleClasses.push(oc);
      }
      if (concreteClasses.indexOf(oc) < 0) {
        concreteClasses.push(oc);
      }
    }

    return {
      allClassNames,
      concreteClasses,
      levelModuleClasses,
      starChallengeClasses,
      waveActionClasses,
      zombieTypeClasses,
      zombiePropsClasses,
      armorPropsClasses,
      projPropsClasses,
      gridTypeClasses,
      gridPropsClasses,
      spawnerPatternClasses,
    };
  }

  async function loadSchema() {
    if (schemaData) return schemaData;
    if (!schemaPromise) {
      schemaPromise = fetch(`/api/schema${schemaAssetVer}`)
        .then((r) => {
          if (!r.ok) throw new Error(`HTTP ${r.status}`);
          return r.json();
        })
        .then((d) => {
          schemaData = d;
          derivedIndex = buildDerivedIndex(d);
          return d;
        });
    }
    return schemaPromise;
  }

  function getClassInfo(clsName) {
    if (!schemaData || !clsName) return null;
    if (schemaData.classes && schemaData.classes[clsName]) {
      return schemaData.classes[clsName];
    }
    if (schemaData.classes) {
      const altName = clsName.endsWith("Properties")
        ? clsName.replace(/Properties$/, "Props")
        : clsName.endsWith("Props")
          ? clsName.replace(/Props$/, "Properties")
          : "";
      if (altName && schemaData.classes[altName]) {
        return schemaData.classes[altName];
      }
    }
    if (schemaData.objclassesNotInBinary && schemaData.objclassesNotInBinary[clsName]) {
      const nb = schemaData.objclassesNotInBinary[clsName];
      return {
        binary: "not-in-binary",
        parentClass: null,
        parentChain: [],
        sizeof: null,
        va: {},
        isAbstract: false,
        fields: (nb.fieldsSeen || []).map((fn) => ({
          name: fn,
          offset: "?",
          declaredIn: clsName,
          registerPc: null,
          type: { kind: "unresolved", reason: "objclass not registered in binary" },
          rawType: "obb-unregistered",
          default: null,
          defaultSource: "unknown",
        })),
        obb: {
          objectCount: nb.objectCount || 0,
          files: nb.files || [],
          fieldsSeenNotInReflection: [],
        },
      };
    }
    return null;
  }

  function collectMergedClassFields(clsName) {
    const info = getClassInfo(clsName);
    if (!info) return [];
    const chain = [];
    const seenCls = {};
    const pushChain = (cName) => {
      if (!cName || seenCls[cName]) return;
      seenCls[cName] = true;
      chain.push(cName);
    };
    if (Array.isArray(info.parentChain)) {
      for (let i = info.parentChain.length - 1; i >= 0; i--) {
        pushChain(info.parentChain[i]);
      }
    } else if (info.parentClass) {
      let curP = info.parentClass;
      const parents = [];
      let guard = 0;
      while (curP && guard++ < 16) {
        parents.push(curP);
        const pInfo = getClassInfo(curP);
        curP = pInfo && pInfo.parentClass ? pInfo.parentClass : null;
      }
      for (let i = parents.length - 1; i >= 0; i--) pushChain(parents[i]);
    }
    pushChain(clsName);

    const byName = new Map();
    for (let ci = 0; ci < chain.length; ci++) {
      const cInfo = chain[ci] === clsName ? info : getClassInfo(chain[ci]);
      if (!cInfo || !Array.isArray(cInfo.fields)) continue;
      for (let fi = 0; fi < cInfo.fields.length; fi++) {
        const f = cInfo.fields[fi];
        if (!f || !f.name || f.name === "m_thisPtr") continue;
        byName.set(f.name, f);
      }
    }
    return Array.from(byName.values());
  }

  function getEditableFieldsForClass(clsName, excludeNames) {
    const merged = collectMergedClassFields(clsName);
    if (!merged.length) return [];
    const skip = excludeNames || {};
    const out = [];
    for (let i = 0; i < merged.length; i++) {
      const f = merged[i];
      if (!f || !f.name || skip[f.name]) continue;
      out.push(f);
    }
    return out;
  }

  function inferRuntimeTypeSpec(val, obbObserved) {
    if (typeof val === "boolean") return { kind: "bool" };
    if (typeof val === "number") return { kind: Number.isInteger(val) ? "int" : "float" };
    if (typeof val === "string") {
      if (val.startsWith("RTID(") && val.endsWith(")")) return { kind: "rtid", target: "RtObject" };
      return { kind: "string" };
    }
    if (Array.isArray(val)) {
      const elemSpec = val.length > 0 ? inferRuntimeTypeSpec(val[0], null) : { kind: "string" };
      return { kind: "vector", of: elemSpec };
    }
    if (isPlainRecord(val)) {
      return { kind: "map", key: { kind: "string" }, value: null };
    }
    if (obbObserved && Array.isArray(obbObserved.jsonTypes)) {
      const jt = obbObserved.jsonTypes[0];
      if (jt === "bool" || jt === "boolean") return { kind: "bool" };
      if (jt === "int") return { kind: "int" };
      if (jt === "float" || jt === "number") return { kind: "float" };
      if (jt === "array") return { kind: "vector", of: { kind: "string" } };
      if (jt === "object") return { kind: "map", key: { kind: "string" }, value: null };
    }
    return { kind: "string" };
  }

  function defaultValueForType(typeSpec, seenStructs) {
    if (!typeSpec || !typeSpec.kind) return "";
    if (typeSpec.kind === "bool") return false;
    if (typeSpec.kind === "int" || typeSpec.kind === "float") return 0;
    if (typeSpec.kind === "string") return "";
    if (typeSpec.kind === "enum") {
      const en = schemaData && schemaData.enums && schemaData.enums[typeSpec.enum];
      const keys = en && en.values ? Object.keys(en.values) : [];
      return keys.length ? keys[0] : "";
    }
    if (typeSpec.kind === "rtid") {
      return "RTID(@CurrentLevel)";
    }
    if (typeSpec.kind === "vector") {
      return [];
    }
    if (typeSpec.kind === "map") {
      return {};
    }
    if (typeSpec.kind === "struct") {
      if (typeSpec.class === "RealNumber") return 0;
      const visited = seenStructs || {};
      if (typeSpec.class && visited[typeSpec.class]) return {};
      const nextVisited = { ...visited, [typeSpec.class || ""]: true };
      const stFields = collectMergedClassFields(typeSpec.class);
      const obj = {};
      for (let i = 0; i < stFields.length; i++) {
        const sf = stFields[i];
        if (!sf || sf.name === "m_thisPtr") continue;
        if (sf.default !== null && sf.default !== undefined) {
          obj[sf.name] = deepClone(sf.default);
        } else {
          obj[sf.name] = defaultValueForType(sf.type, nextVisited);
        }
      }
      return obj;
    }
    return "";
  }

  function initialValueForField(field) {
    if (field && field.default !== null && field.default !== undefined) {
      return deepClone(field.default);
    }
    return defaultValueForType(field ? field.type : null);
  }

  function collectRtidSuggestions(typeSpec, obbObserved, catalog, currentObjects) {
    const out = [];
    const seen = {};
    const pushSug = (s) => {
      if (!s || seen[s]) return;
      seen[s] = true;
      out.push(s);
    };

    const target = (typeSpec && typeSpec.target) || "";
    const domains = (obbObserved && obbObserved.rtidDomains) || [];
    const wantDomain = (d) => domains.indexOf(d) >= 0;

    if (Array.isArray(currentObjects)) {
      for (let i = 0; i < currentObjects.length; i++) {
        const o = currentObjects[i];
        if (!o || !Array.isArray(o.aliases)) continue;
        const oc = o.objclass || "";
        const info = getClassInfo(oc);
        const matchesTarget =
          !target ||
          target === "RtObject" ||
          oc === target ||
          (info && hasChainEntry(info.parentChain, target));
        if (matchesTarget) {
          for (let j = 0; j < o.aliases.length; j++) {
            pushSug(`RTID(${o.aliases[j]}@CurrentLevel)`);
          }
        }
      }
    }

    if (catalog) {
      if (target === "LevelModuleProperties" || wantDomain("LevelModules")) {
        const lms = catalog.levelModules ? Object.keys(catalog.levelModules) : [];
        for (let i = 0; i < lms.length; i++) pushSug(`RTID(${lms[i]}@LevelModules)`);
      }
      if (target === "ZombieType" || wantDomain("ZombieTypes")) {
        const zs = catalog.zombies || [];
        for (let i = 0; i < zs.length; i++) pushSug(`RTID(${zs[i].id}@ZombieTypes)`);
      }
      if (target === "PlantType" || wantDomain("PlantTypes")) {
        const ps = catalog.plants || [];
        for (let i = 0; i < ps.length; i++) pushSug(`RTID(${ps[i].id}@PlantTypes)`);
      }
      if (target === "GridItemType" || wantDomain("GridItemTypes")) {
        const gs = catalog.gridItems || [];
        for (let i = 0; i < gs.length; i++) pushSug(`RTID(${gs[i].id}@GridItemTypes)`);
      }
      if (target === "ArmorPropertySheet" || wantDomain("ArmorTypes")) {
        const am = catalog.armorMap ? Object.keys(catalog.armorMap) : [];
        for (let i = 0; i < am.length; i++) pushSug(`RTID(${am[i]}@ArmorTypes)`);
      }
      if (target === "ProjectilePropertySheet" || wantDomain("ProjectileTypes")) {
        const pr = catalog.projectiles ? Object.keys(catalog.projectiles) : [];
        for (let i = 0; i < pr.length; i++) pushSug(`RTID(${pr[i]}@ProjectileTypes)`);
      }
      if (target === "ZombiePropertySheet" || wantDomain("ZombieProperties") || wantDomain("PropertySheets")) {
        const psh = catalog.propertySheets || [];
        for (let i = 0; i < psh.length; i++) {
          if (psh[i] && psh[i].id) pushSug(`RTID(${psh[i].id}@PropertySheets)`);
        }
      }
      if (wantDomain("BoardGridMaps")) {
        const bgm = catalog.boardGridMaps || [];
        for (let i = 0; i < bgm.length; i++) {
          if (bgm[i] && bgm[i].id) pushSug(`RTID(${bgm[i].id}@BoardGridMaps)`);
        }
      }
      if (wantDomain("ZombieActions")) {
        const za = catalog.zombieActions ? Object.keys(catalog.zombieActions) : [];
        for (let i = 0; i < za.length; i++) pushSug(`RTID(${za[i]}@ZombieActions)`);
      }
    }

    pushSug("RTID(0)");
    return out;
  }

  function renderValueWidget(parentEl, typeSpec, curValue, ctx, onChange) {
    const kind = (typeSpec && typeSpec.kind) || "unresolved";

    if (kind === "bool") {
      const line = document.createElement("div");
      line.className = "sch-ctrl-line";
      const lbl = document.createElement("label");
      lbl.className = "mchk";
      const chk = document.createElement("input");
      chk.type = "checkbox";
      chk.checked = Boolean(curValue);
      chk.onchange = () => onChange(chk.checked);
      const txt = document.createElement("span");
      txt.textContent = chk.checked ? "true" : "false";
      chk.addEventListener("change", () => {
        txt.textContent = chk.checked ? "true" : "false";
      });
      lbl.appendChild(chk);
      lbl.appendChild(txt);
      line.appendChild(lbl);
      parentEl.appendChild(line);
      return;
    }

    if (kind === "int" || kind === "float") {
      const line = document.createElement("div");
      line.className = "sch-ctrl-line";
      const wasString = typeof curValue === "string";
      const inp = document.createElement("input");
      inp.type = "number";
      inp.step = kind === "int" ? "1" : "any";
      if (curValue !== null && curValue !== undefined && curValue !== "") {
        inp.value = String(curValue);
      }
      if (ctx && ctx.defaultVal !== null && ctx.defaultVal !== undefined) {
        inp.placeholder = `C++ default: ${ctx.defaultVal}`;
      }
      inp.onchange = () => {
        const raw = inp.value.trim();
        if (raw === "") {
          onChange(undefined);
          return;
        }
        const num = kind === "int" ? parseInt(raw, 10) : parseFloat(raw);
        if (Number.isNaN(num)) return;
        onChange(wasString ? String(num) : num);
      };
      line.appendChild(inp);
      parentEl.appendChild(line);
      return;
    }

    if (kind === "enum") {
      const line = document.createElement("div");
      line.className = "sch-ctrl-line";
      const sel = document.createElement("select");
      const enumObj = schemaData && schemaData.enums && schemaData.enums[typeSpec.enum];
      const valMap = (enumObj && enumObj.values) || {};
      const enumKeys = Object.keys(valMap);

      let foundMatch = false;
      for (let i = 0; i < enumKeys.length; i++) {
        const ek = enumKeys[i];
        const ev = valMap[ek];
        const opt = document.createElement("option");
        opt.value = ek;
        opt.textContent = `${ek} (${ev})`;
        if (curValue === ek || curValue === ev) {
          opt.selected = true;
          foundMatch = true;
        }
        sel.appendChild(opt);
      }
      if (!foundMatch && curValue !== undefined && curValue !== null) {
        const customOpt = document.createElement("option");
        customOpt.value = String(curValue);
        customOpt.textContent = `${curValue} (raw)`;
        customOpt.selected = true;
        sel.insertBefore(customOpt, sel.firstChild);
      }
      sel.onchange = () => {
        if (typeof curValue === "number" && Object.prototype.hasOwnProperty.call(valMap, sel.value)) {
          onChange(valMap[sel.value]);
        } else {
          onChange(sel.value);
        }
      };
      line.appendChild(sel);
      parentEl.appendChild(line);
      return;
    }

    if (kind === "rtid") {
      const line = document.createElement("div");
      line.className = "sch-ctrl-line";
      const inp = document.createElement("input");
      inp.type = "text";
      inp.value = curValue !== undefined && curValue !== null ? String(curValue) : "";
      inp.placeholder = typeSpec.target ? `RTID(alias@${typeSpec.target})` : "RTID(alias@CurrentLevel)";

      const sugs = collectRtidSuggestions(
        typeSpec,
        ctx ? ctx.obbObserved : null,
        ctx ? ctx.catalog : null,
        ctx ? ctx.currentObjects : null
      );
      if (sugs.length > 0) {
        const dlId = `sch_rtid_dl_${++datalistSeq}`;
        const dl = document.createElement("datalist");
        dl.id = dlId;
        for (let i = 0; i < sugs.length; i++) {
          const opt = document.createElement("option");
          opt.value = sugs[i];
          dl.appendChild(opt);
        }
        inp.setAttribute("list", dlId);
        line.appendChild(dl);
      }

      inp.onchange = () => {
        const v = inp.value.trim();
        if (!v) {
          onChange(undefined);
          return;
        }
        onChange(v);
      };
      line.appendChild(inp);
      parentEl.appendChild(line);
      return;
    }

    if (kind === "string") {
      const line = document.createElement("div");
      line.className = "sch-ctrl-line";
      const inp = document.createElement("input");
      inp.type = "text";
      inp.value = curValue !== undefined && curValue !== null ? String(curValue) : "";
      if (ctx && ctx.defaultVal !== null && ctx.defaultVal !== undefined && ctx.defaultVal !== "") {
        inp.placeholder = String(ctx.defaultVal);
      }
      const exs = ctx && ctx.obbObserved && Array.isArray(ctx.obbObserved.examples) ? ctx.obbObserved.examples : [];
      if (exs.length > 0) {
        const dlId = `sch_str_dl_${++datalistSeq}`;
        const dl = document.createElement("datalist");
        dl.id = dlId;
        for (let i = 0; i < exs.length; i++) {
          if (typeof exs[i] === "string") {
            const opt = document.createElement("option");
            opt.value = exs[i];
            dl.appendChild(opt);
          }
        }
        inp.setAttribute("list", dlId);
        line.appendChild(dl);
      }
      inp.onchange = () => onChange(inp.value);
      line.appendChild(inp);
      parentEl.appendChild(line);
      return;
    }

    if (kind === "struct" && (ctx ? ctx.depth || 0 : 0) < 10) {
      if (typeSpec.class === "RealNumber" && typeof curValue !== "object") {
        renderValueWidget(parentEl, { kind: "float" }, typeof curValue === "number" ? curValue : 0, ctx, onChange);
        return;
      }
      const stFields = collectMergedClassFields(typeSpec.class);
      if (curValue === null || curValue === undefined) {
        const line = document.createElement("div");
        line.className = "sch-ctrl-line";
        const badge = document.createElement("span");
        badge.className = "sch-prov";
        badge.textContent = "[null]";
        const initBtn = document.createElement("button");
        initBtn.className = "mini-act-btn";
        initBtn.textContent = "+ Đặt";
        initBtn.onclick = () => onChange(defaultValueForType(typeSpec));
        line.appendChild(badge);
        line.appendChild(initBtn);
        parentEl.appendChild(line);
        return;
      }
      if (stFields.length === 0) {
        const fallbackSpec = isPlainRecord(curValue)
          ? { kind: "map", key: { kind: "string" }, value: null }
          : inferRuntimeTypeSpec(curValue, ctx && ctx.obbObserved);
        renderValueWidget(parentEl, fallbackSpec, curValue, ctx, onChange);
        return;
      }
      if (stFields.length > 0 && isPlainRecord(curValue)) {
        const box = document.createElement("div");
        box.className = "sch-struct-box";
        for (let i = 0; i < stFields.length; i++) {
          const sf = stFields[i];
          const subRow = document.createElement("div");
          subRow.style.display = "flex";
          subRow.style.flexDirection = "column";
          subRow.style.gap = "2px";
          const subLbl = document.createElement("div");
          subLbl.className = "sch-prov";
          const hasSub = Object.prototype.hasOwnProperty.call(curValue, sf.name);
          subLbl.innerHTML = `<strong style="color:#dcdcdc">${sf.name}</strong> <span>(${sf.rawType || sf.type.kind}${sf.default !== null && sf.default !== undefined ? `, def=${JSON.stringify(sf.default)}` : ""})</span>`;
          if (hasSub) {
            const rmSub = document.createElement("button");
            rmSub.className = "mini-act-btn";
            rmSub.style.marginLeft = "4px";
            rmSub.textContent = "Bỏ khóa";
            rmSub.onclick = () => {
              const nextStruct = deepClone(curValue) || {};
              delete nextStruct[sf.name];
              onChange(nextStruct);
            };
            subLbl.appendChild(rmSub);
          } else {
            const addSub = document.createElement("button");
            addSub.className = "mini-act-btn";
            addSub.style.marginLeft = "4px";
            addSub.textContent = "+ Đặt";
            addSub.onclick = () => {
              const nextStruct = deepClone(curValue) || {};
              nextStruct[sf.name] = initialValueForField(sf);
              onChange(nextStruct);
            };
            subLbl.appendChild(addSub);
          }
          subRow.appendChild(subLbl);
          if (hasSub) {
            renderValueWidget(
              subRow,
              sf.type,
              curValue[sf.name],
              {
                ...ctx,
                depth: (ctx ? ctx.depth || 0 : 0) + 1,
                defaultVal: sf.default,
                obbObserved: sf.obbObserved,
              },
              (nextSubVal) => {
                const nextStruct = deepClone(curValue) || {};
                if (nextSubVal === undefined) delete nextStruct[sf.name];
                else nextStruct[sf.name] = nextSubVal;
                onChange(nextStruct);
              }
            );
          }
          box.appendChild(subRow);
        }
        parentEl.appendChild(box);
        return;
      }
    }

    if (kind === "vector" && !Array.isArray(curValue)) {
      curValue = [];
    }
    if (kind === "vector" && Array.isArray(curValue) && (ctx ? ctx.depth || 0 : 0) < 10) {
      const box = document.createElement("div");
      box.className = "sch-vec-box";
      const bar = document.createElement("div");
      bar.className = "sch-ctrl-line";
      const cntSpan = document.createElement("span");
      cntSpan.className = "sch-prov";
      cntSpan.textContent = `[${curValue.length} phần tử]`;
      const btnAdd = document.createElement("button");
      btnAdd.className = "mini-act-btn";
      btnAdd.textContent = "+ Thêm phần tử";
      btnAdd.onclick = () => {
        const nextArr = deepClone(curValue);
        nextArr.push(defaultValueForType(typeSpec.of));
        onChange(nextArr);
      };
      const btnRawToggle = document.createElement("button");
      btnRawToggle.className = "mini-act-btn";
      btnRawToggle.textContent = "Sửa JSON";
      bar.appendChild(cntSpan);
      bar.appendChild(btnAdd);
      bar.appendChild(btnRawToggle);
      box.appendChild(bar);

      const listHost = document.createElement("div");
      listHost.style.display = "flex";
      listHost.style.flexDirection = "column";
      listHost.style.gap = "3px";

      const rawHost = document.createElement("div");
      rawHost.className = "hidden";
      const ta = document.createElement("textarea");
      ta.style.width = "100%";
      ta.style.minHeight = "68px";
      ta.style.background = "#101013";
      ta.style.color = "#dcdcdc";
      ta.style.border = "1px solid #3c3c42";
      ta.style.fontFamily = "Consolas, monospace";
      ta.style.fontSize = "11px";
      ta.value = JSON.stringify(curValue, null, 2);
      const errLine = document.createElement("div");
      errLine.className = "sch-prov";
      errLine.style.color = "#e06c75";
      errLine.style.marginTop = "2px";
      const btnApplyTa = document.createElement("button");
      btnApplyTa.className = "tbtn warn-flat";
      btnApplyTa.style.marginTop = "3px";
      btnApplyTa.textContent = "Áp dụng mảng JSON";
      btnApplyTa.onclick = () => {
        try {
          const parsed = JSON.parse(ta.value);
          if (!Array.isArray(parsed)) throw new Error("Cần một mảng JSON []");
          errLine.textContent = "";
          onChange(parsed);
        } catch (err) {
          const msg = "JSON không hợp lệ: " + err.message;
          errLine.textContent = msg;
          if (ctx && typeof ctx.setStatus === "function") ctx.setStatus(msg, true);
        }
      };
      rawHost.appendChild(ta);
      rawHost.appendChild(errLine);
      rawHost.appendChild(btnApplyTa);

      btnRawToggle.onclick = () => {
        const hideRaw = !rawHost.classList.contains("hidden");
        rawHost.classList.toggle("hidden", hideRaw);
        listHost.classList.toggle("hidden", !hideRaw);
      };

      for (let idx = 0; idx < curValue.length; idx++) {
        const itemWrap = document.createElement("div");
        itemWrap.className = "sch-vec-item";
        const idxLbl = document.createElement("span");
        idxLbl.className = "sch-prov";
        idxLbl.style.minWidth = "22px";
        idxLbl.textContent = `#${idx}`;
        const bodyDiv = document.createElement("div");
        bodyDiv.className = "sch-vec-item-body";
        renderValueWidget(
          bodyDiv,
          typeSpec.of || { kind: "unresolved" },
          curValue[idx],
          { ...ctx, depth: (ctx ? ctx.depth || 0 : 0) + 1 },
          (nextElem) => {
            const nextArr = deepClone(curValue);
            if (nextElem === undefined) {
              nextArr.splice(idx, 1);
            } else {
              nextArr[idx] = nextElem;
            }
            onChange(nextArr);
          }
        );

        const acts = document.createElement("div");
        acts.style.display = "flex";
        acts.style.gap = "2px";
        if (idx > 0) {
          const upB = document.createElement("button");
          upB.className = "mini-act-btn";
          upB.textContent = "↑";
          upB.onclick = () => {
            const nextArr = deepClone(curValue);
            const tmp = nextArr[idx - 1];
            nextArr[idx - 1] = nextArr[idx];
            nextArr[idx] = tmp;
            onChange(nextArr);
          };
          acts.appendChild(upB);
        }
        if (idx + 1 < curValue.length) {
          const dnB = document.createElement("button");
          dnB.className = "mini-act-btn";
          dnB.textContent = "↓";
          dnB.onclick = () => {
            const nextArr = deepClone(curValue);
            const tmp = nextArr[idx + 1];
            nextArr[idx + 1] = nextArr[idx];
            nextArr[idx] = tmp;
            onChange(nextArr);
          };
          acts.appendChild(dnB);
        }
        const rmB = document.createElement("button");
        rmB.className = "wgrp-del-btn";
        rmB.textContent = "X";
        rmB.onclick = () => {
          const nextArr = deepClone(curValue);
          nextArr.splice(idx, 1);
          onChange(nextArr);
        };
        acts.appendChild(rmB);

        itemWrap.appendChild(idxLbl);
        itemWrap.appendChild(bodyDiv);
        itemWrap.appendChild(acts);
        listHost.appendChild(itemWrap);
      }

      box.appendChild(listHost);
      box.appendChild(rawHost);
      parentEl.appendChild(box);
      return;
    }

    if (kind === "map" && (ctx ? ctx.depth || 0 : 0) < 10) {
      const mapObj = isPlainRecord(curValue) ? curValue : {};
      const keys = Object.keys(mapObj);
      const box = document.createElement("div");
      box.className = "sch-struct-box";

      for (let ki = 0; ki < keys.length; ki++) {
        const mKey = keys[ki];
        const mVal = mapObj[mKey];
        const entryRow = document.createElement("div");
        entryRow.style.display = "flex";
        entryRow.style.flexDirection = "column";
        entryRow.style.gap = "2px";

        const head = document.createElement("div");
        head.className = "sch-ctrl-line";
        const keyLbl = document.createElement("strong");
        keyLbl.style.color = "#dcdcdc";
        keyLbl.style.fontSize = "11px";
        keyLbl.textContent = mKey;
        const rmKeyBtn = document.createElement("button");
        rmKeyBtn.className = "wgrp-del-btn";
        rmKeyBtn.textContent = "X";
        rmKeyBtn.onclick = () => {
          const nextMap = deepClone(mapObj) || {};
          delete nextMap[mKey];
          onChange(nextMap);
        };
        head.appendChild(keyLbl);
        head.appendChild(rmKeyBtn);
        entryRow.appendChild(head);

        const valSpec = (typeSpec && typeSpec.value) ? typeSpec.value : inferRuntimeTypeSpec(mVal, null);
        renderValueWidget(
          entryRow,
          valSpec,
          mVal,
          { ...ctx, depth: (ctx ? ctx.depth || 0 : 0) + 1 },
          (nextEntryVal) => {
            const nextMap = deepClone(mapObj) || {};
            if (nextEntryVal === undefined) delete nextMap[mKey];
            else nextMap[mKey] = nextEntryVal;
            onChange(nextMap);
          }
        );
        box.appendChild(entryRow);
      }

      const addBar = document.createElement("div");
      addBar.className = "sch-ctrl-line";
      const kInp = document.createElement("input");
      kInp.type = "text";
      kInp.style.flex = "1";
      kInp.placeholder = "Tên khóa JSON mới...";
      const addKBtn = document.createElement("button");
      addKBtn.className = "mini-act-btn";
      addKBtn.textContent = "+ Khóa";
      addKBtn.onclick = () => {
        const nk = kInp.value.trim();
        if (!nk) return;
        const nextMap = deepClone(mapObj) || {};
        const vSpec = (typeSpec && typeSpec.value) ? typeSpec.value : { kind: "string" };
        nextMap[nk] = defaultValueForType(vSpec);
        kInp.value = "";
        onChange(nextMap);
      };
      addBar.appendChild(kInp);
      addBar.appendChild(addKBtn);
      box.appendChild(addBar);
      parentEl.appendChild(box);
      return;
    }

    if (kind === "unresolved" && (ctx ? ctx.depth || 0 : 0) < 10) {
      const inferred = inferRuntimeTypeSpec(curValue, ctx && ctx.obbObserved);
      if (inferred && inferred.kind && inferred.kind !== "unresolved") {
        renderValueWidget(parentEl, inferred, curValue, { ...ctx, depth: (ctx ? ctx.depth || 0 : 0) + 1 }, onChange);
        return;
      }
    }

    const line = document.createElement("div");
    line.className = "sch-ctrl-line";
    line.style.flexDirection = "column";
    line.style.alignItems = "stretch";
    const ta = document.createElement("textarea");
    ta.value = curValue === undefined ? "" : JSON.stringify(curValue, null, 2);
    const errLine = document.createElement("div");
    errLine.className = "sch-prov";
    errLine.style.color = "#e06c75";
    const applyBtn = document.createElement("button");
    applyBtn.className = "tbtn warn-flat";
    applyBtn.style.alignSelf = "flex-end";
    applyBtn.textContent = "Áp dụng giá trị JSON";
    applyBtn.onclick = () => {
      try {
        const parsed = JSON.parse(ta.value);
        errLine.textContent = "";
        onChange(parsed);
      } catch (err) {
        const msg = "JSON không hợp lệ: " + err.message;
        errLine.textContent = msg;
        if (ctx && typeof ctx.setStatus === "function") ctx.setStatus(msg, true);
      }
    };
    line.appendChild(ta);
    line.appendChild(errLine);
    line.appendChild(applyBtn);
    parentEl.appendChild(line);
  }

  function renderObjectEditor(container, objclass, objdata, options) {
    container.innerHTML = "";
    const opts = options || {};
    const exclude = opts.excludeFields || {};
    const filterQuery = String(opts.filterQuery || "").trim().toLowerCase();
    const onlyPresent = !!opts.onlyPresent;
    const dataObj = isPlainRecord(objdata) ? objdata : {};
    const fields = getEditableFieldsForClass(objclass, exclude);
    const reflectedSet = {};
    for (let i = 0; i < fields.length; i++) {
      reflectedSet[fields[i].name] = true;
    }

    const extraKeys = Object.keys(dataObj).filter((k) => !exclude[k] && !reflectedSet[k]);
    const clsInfo = getClassInfo(objclass);
    const obbExtra = (clsInfo && clsInfo.obb && clsInfo.obb.fieldsSeenNotInReflection) || [];
    for (let i = 0; i < obbExtra.length; i++) {
      const ek = obbExtra[i];
      if (!exclude[ek] && !reflectedSet[ek] && extraKeys.indexOf(ek) < 0) {
        extraKeys.push(ek);
      }
    }

    const wrap = document.createElement("div");
    wrap.className = "sch-fields-wrap";

    const commitField = (fname, nextVal) => {
      const nextData = deepClone(dataObj);
      if (nextVal === undefined) {
        delete nextData[fname];
      } else {
        nextData[fname] = nextVal;
      }
      if (opts.onCommit) opts.onCommit(nextData, fname, nextVal);
    };

    for (let i = 0; i < fields.length; i++) {
      const f = fields[i];
      const isSet = Object.prototype.hasOwnProperty.call(dataObj, f.name) && dataObj[f.name] !== undefined;
      if (onlyPresent && !isSet) continue;
      if (
        filterQuery &&
        f.name.toLowerCase().indexOf(filterQuery) < 0 &&
        String(f.rawType || "").toLowerCase().indexOf(filterQuery) < 0 &&
        String(f.declaredIn || "").toLowerCase().indexOf(filterQuery) < 0
      ) {
        continue;
      }

      const row = document.createElement("div");
      row.className = `sch-field-row ${isSet ? "is-set" : ""}`;

      const top = document.createElement("div");
      top.className = "sch-field-top";

      const leftInfo = document.createElement("div");
      leftInfo.innerHTML = `<span class="sch-fname">${f.name}</span> <span class="sch-prov">[${f.offset || "?"} · ${f.declaredIn || objclass}${f.registerPc ? " @ " + f.registerPc : ""}]</span>`;

      const rightBtns = document.createElement("div");
      rightBtns.style.display = "flex";
      rightBtns.style.alignItems = "center";
      rightBtns.style.gap = "4px";

      const defBadge = document.createElement("span");
      defBadge.className = "sch-prov";
      const defRepr = f.default !== null && f.default !== undefined ? JSON.stringify(f.default) : "unset";
      defBadge.textContent = `def=${defRepr} (${f.defaultSource || "unknown"})`;
      defBadge.title = `${f.rawType || f.type.kind} | defaultSource: ${f.defaultSource || "unknown"}`;
      rightBtns.appendChild(defBadge);

      if (isSet) {
        const btnUnset = document.createElement("button");
        btnUnset.className = "mini-act-btn";
        btnUnset.textContent = "Bỏ khóa";
        btnUnset.title = "Xóa khóa khỏi JSON để dùng giá trị khởi tạo C++ mặc định";
        btnUnset.onclick = () => commitField(f.name, undefined);
        rightBtns.appendChild(btnUnset);
      } else {
        const btnSet = document.createElement("button");
        btnSet.className = "mini-act-btn";
        btnSet.textContent = "+ Đặt";
        btnSet.title = "Ghi tường minh trường này vào objdata";
        btnSet.onclick = () => commitField(f.name, initialValueForField(f));
        rightBtns.appendChild(btnSet);
      }

      top.appendChild(leftInfo);
      top.appendChild(rightBtns);
      row.appendChild(top);

      if (isSet) {
        renderValueWidget(
          row,
          f.type,
          dataObj[f.name],
          {
            catalog: opts.catalog,
            currentObjects: opts.currentObjects,
            defaultVal: f.default,
            obbObserved: f.obbObserved,
            setStatus: opts.setStatus,
            depth: 0,
          },
          (nv) => commitField(f.name, nv)
        );
      }
      wrap.appendChild(row);
    }

    for (let i = 0; i < extraKeys.length; i++) {
      const ek = extraKeys[i];
      const isSet = Object.prototype.hasOwnProperty.call(dataObj, ek) && dataObj[ek] !== undefined;
      if (onlyPresent && !isSet) continue;
      if (filterQuery && ek.toLowerCase().indexOf(filterQuery) < 0) continue;

      const row = document.createElement("div");
      row.className = `sch-field-row ${isSet ? "is-set" : ""}`;
      const top = document.createElement("div");
      top.className = "sch-field-top";
      top.innerHTML = `<div><span class="sch-fname">${ek}</span> <span class="sch-prov">[OBB extra key — ngoài C++ Reflection]</span></div>`;

      const rightBtns = document.createElement("div");
      if (isSet) {
        const btnRm = document.createElement("button");
        btnRm.className = "mini-act-btn";
        btnRm.textContent = "Bỏ khóa";
        btnRm.onclick = () => commitField(ek, undefined);
        rightBtns.appendChild(btnRm);
      } else {
        const btnAdd = document.createElement("button");
        btnAdd.className = "mini-act-btn";
        btnAdd.textContent = "+ Đặt";
        btnAdd.onclick = () => commitField(ek, "");
        rightBtns.appendChild(btnAdd);
      }
      top.appendChild(rightBtns);
      row.appendChild(top);

      if (isSet) {
        const curV = dataObj[ek];
        const synType = inferRuntimeTypeSpec(curV, null);
        renderValueWidget(
          row,
          synType,
          curV,
          { catalog: opts.catalog, currentObjects: opts.currentObjects, setStatus: opts.setStatus, depth: 0 },
          (nv) => commitField(ek, nv)
        );
      }
      wrap.appendChild(row);
    }

    const addCustomBar = document.createElement("div");
    addCustomBar.className = "act-quick-bar";
    const custInp = document.createElement("input");
    custInp.type = "text";
    custInp.style.width = "140px";
    custInp.placeholder = "Tên khóa JSON mới...";
    const custValInp = document.createElement("input");
    custValInp.type = "text";
    custValInp.style.flex = "1";
    custValInp.placeholder = "Giá trị JSON (vd: 100, true, \"abc\", [])";
    const custBtn = document.createElement("button");
    custBtn.className = "tbtn";
    custBtn.textContent = "+ Khóa";
    custBtn.onclick = () => {
      const k = custInp.value.trim();
      if (!k) return;
      const rawV = custValInp.value.trim();
      let parsedV = "";
      if (rawV !== "") {
        try {
          parsedV = JSON.parse(rawV);
        } catch (_) {
          parsedV = rawV;
        }
      }
      custInp.value = "";
      custValInp.value = "";
      commitField(k, parsedV);
    };
    addCustomBar.appendChild(custInp);
    addCustomBar.appendChild(custValInp);
    addCustomBar.appendChild(custBtn);
    wrap.appendChild(addCustomBar);

    container.appendChild(wrap);
  }

  function findUniqueAlias(objects, basePrefix) {
    const used = {};
    for (let i = 0; i < (objects || []).length; i++) {
      const als = (objects[i] && objects[i].aliases) || [];
      for (let j = 0; j < als.length; j++) used[als[j]] = true;
    }
    let n = 1;
    while (used[`${basePrefix}${n}`]) n++;
    return `${basePrefix}${n}`;
  }

  function findLevelDefObject(objects) {
    if (!Array.isArray(objects)) return null;
    for (let i = 0; i < objects.length; i++) {
      if (objects[i] && objects[i].objclass === "LevelDefinition") {
        return { index: i, obj: objects[i] };
      }
    }
    return null;
  }

  function findObjectByAlias(objects, alias) {
    if (!Array.isArray(objects) || !alias) return null;
    for (let i = 0; i < objects.length; i++) {
      const als = (objects[i] && objects[i].aliases) || [];
      if (als.indexOf(alias) >= 0) return { index: i, obj: objects[i] };
    }
    return null;
  }

  function applyFieldOrRecordEdit(targetObj, nextData, fname, nextVal, preservedKeys) {
    if (!targetObj) return;
    if (!isPlainRecord(targetObj.objdata)) {
      targetObj.objdata = {};
    }
    if (typeof fname === "string" && fname.length > 0) {
      if (nextVal === undefined) {
        delete targetObj.objdata[fname];
      } else {
        targetObj.objdata[fname] = deepClone(nextVal);
      }
      return;
    }
    const kept = {};
    const pList = preservedKeys || [];
    for (let i = 0; i < pList.length; i++) {
      const pk = pList[i];
      if (targetObj.objdata[pk] !== undefined) {
        kept[pk] = targetObj.objdata[pk];
      }
    }
    targetObj.objdata = deepClone(nextData) || {};
    const kNames = Object.keys(kept);
    for (let i = 0; i < kNames.length; i++) {
      targetObj.objdata[kNames[i]] = kept[kNames[i]];
    }
  }

  function mount(hostEl, bridge) {
    const uiState = {
      subtab: "modules",
      fieldFilter: "",
      onlyPresent: false,
      expandedKey: "",
      selectedWave: 0,
      objCategory: "all",
      objQuery: "",
      refSearch: "",
      refMode: "classes",
      selectedRefName: "LevelDefinition",
    };

    let renderSeq = 0;
    let cachedLiveObjects = [];

    function appendSpanText(container, txt) {
      const s = document.createElement("span");
      s.textContent = txt;
      container.appendChild(s);
    }

    function appendVaJumpSpan(container, labelPrefix, vaStr, clsName) {
      const span = document.createElement("span");
      span.textContent = `${labelPrefix}=`;
      container.appendChild(span);
      if (vaStr && bridge && typeof bridge.openCppSource === "function") {
        const vaBtn = document.createElement("span");
        vaBtn.className = "tok-va";
        vaBtn.textContent = vaStr;
        vaBtn.title = "Nhảy tới địa chỉ VA này trong trình xem mã nguồn";
        vaBtn.onclick = (ev) => {
          ev.stopPropagation();
          bridge.openCppSource(vaStr, vaStr);
        };
        container.appendChild(vaBtn);
      } else {
        const txt = document.createElement("span");
        txt.textContent = vaStr || "-";
        container.appendChild(txt);
      }
    }

    async function fetchLiveCompiledObjects(stateObj) {
      const fallbackObjs =
        stateObj && stateObj.source && Array.isArray(stateObj.source.objects)
          ? stateObj.source.objects
          : [];
      if (!stateObj) return { objects: fallbackObjs, compileReport: {} };
      try {
        const compRes = await fetch("/api/levels/compile", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ state: stateObj }),
        });
        if (!compRes || !compRes.ok) return { objects: fallbackObjs, compileReport: {} };
        const compOut = await compRes.json();
        if (compOut && compOut.levelJson && Array.isArray(compOut.levelJson.objects)) {
          return {
            objects: compOut.levelJson.objects,
            compileReport: compOut.compileReport || {},
          };
        }
      } catch (_) {}
      return { objects: fallbackObjs, compileReport: {} };
    }

    async function runMutation(mutatorFn, statusMsg) {
      try {
        const compRes = await fetch("/api/levels/compile", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ state: bridge.getState() }),
        });
        const compOut = await compRes.json();
        if (!compRes.ok || compOut.error || !compOut.levelJson) {
          throw new Error(compOut.error || "Compile failed");
        }
        const doc = compOut.levelJson;
        if (!Array.isArray(doc.objects)) doc.objects = [];
        const ok = mutatorFn(doc, compOut.compileReport || {});
        if (ok === false) return;

        const impRes = await fetch("/api/levels/import_raw", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ levelJson: doc }),
        });
        const impOut = await impRes.json();
        if (!impRes.ok || impOut.error || !impOut.state) {
          throw new Error(impOut.error || "Import raw failed");
        }
        bridge.onStateReplaced(impOut.state, impOut.validation, statusMsg);
        render();
      } catch (err) {
        if (bridge && bridge.setStatus) bridge.setStatus("Lỗi cập nhật Schema: " + err.message, true);
      }
    }

    function resolveObjectInCompiledDoc(doc, compileReport, liveOrSourceIdx, fallbackAlias, isAlreadyCompiledIdx) {
      if (fallbackAlias) {
        const byAl = findObjectByAlias(doc.objects, fallbackAlias);
        if (byAl) return byAl;
      }
      if (!isAlreadyCompiledIdx) {
        const map = (compileReport && compileReport.objectIndexMap) || {};
        const mapped =
          liveOrSourceIdx !== null && liveOrSourceIdx !== undefined
            ? map[String(liveOrSourceIdx)] ?? map[liveOrSourceIdx]
            : undefined;
        if (typeof mapped === "number" && doc.objects[mapped]) {
          return { index: mapped, obj: doc.objects[mapped] };
        }
      }
      if (typeof liveOrSourceIdx === "number" && doc.objects[liveOrSourceIdx]) {
        return { index: liveOrSourceIdx, obj: doc.objects[liveOrSourceIdx] };
      }
      return null;
    }

    async function render() {
      if (!hostEl) return;
      const mySeq = ++renderSeq;
      if (!schemaData) {
        hostEl.innerHTML = `<div class="sch-body"><div class="sch-prov">Đang nạp bảng C++ Reflection (3,037 lớp)...</div></div>`;
      }
      try {
        await loadSchema();
      } catch (err) {
        if (mySeq !== renderSeq) return;
        hostEl.innerHTML = `<div class="sch-body"><div style="color:#e06c75">Không nạp được /api/schema: ${err.message}</div></div>`;
        return;
      }

      const st = bridge.getState() || {};
      const cat = bridge.getCatalog() || {};
      const liveBundle = await fetchLiveCompiledObjects(st);
      if (mySeq !== renderSeq) return;

      cachedLiveObjects = Array.isArray(liveBundle.objects) ? liveBundle.objects : [];

      hostEl.innerHTML = "";

      const tabsBar = document.createElement("div");
      tabsBar.className = "sch-subtabs";
      const tabDefs = [
        ["modules", "Modules & Level"],
        ["challenges", "StarChallenge"],
        ["waves", "Wave & Action"],
        ["objects", "@CurrentLevel"],
        ["classes", "C++ Schema"],
      ];
      for (let i = 0; i < tabDefs.length; i++) {
        const [tid, tlabel] = tabDefs[i];
        const b = document.createElement("button");
        b.className = `sch-stab ${uiState.subtab === tid ? "active" : ""}`;
        b.textContent = tlabel;
        b.onclick = () => {
          uiState.subtab = tid;
          render();
        };
        tabsBar.appendChild(b);
      }
      hostEl.appendChild(tabsBar);

      const toolbar = document.createElement("div");
      toolbar.className = "sch-toolbar";
      const body = document.createElement("div");
      body.className = "sch-body";
      hostEl.appendChild(toolbar);
      hostEl.appendChild(body);

      if (uiState.subtab !== "classes") {
        const filterRow = document.createElement("div");
        filterRow.className = "sch-row";
        const fInp = document.createElement("input");
        fInp.type = "text";
        fInp.placeholder = "Lọc tên trường C++ / kiểu / lớp khai báo...";
        fInp.value = uiState.fieldFilter;
        fInp.oninput = () => {
          uiState.fieldFilter = fInp.value;
          renderSubtabBody(toolbar, body, st, cat, cachedLiveObjects, true);
        };
        const chkPres = document.createElement("label");
        chkPres.className = "mchk";
        const chkEl = document.createElement("input");
        chkEl.type = "checkbox";
        chkEl.checked = uiState.onlyPresent;
        chkEl.onchange = () => {
          uiState.onlyPresent = chkEl.checked;
          renderSubtabBody(toolbar, body, st, cat, cachedLiveObjects, true);
        };
        chkPres.appendChild(chkEl);
        const spTxt = document.createElement("span");
        spTxt.textContent = "Đang đặt";
        chkPres.appendChild(spTxt);
        filterRow.appendChild(fInp);
        filterRow.appendChild(chkPres);
        toolbar.appendChild(filterRow);
      }

      renderSubtabControls(toolbar, st, cat, cachedLiveObjects);
      renderSubtabBody(toolbar, body, st, cat, cachedLiveObjects, false);
    }

    function renderSubtabControls(toolbar, st, cat, liveObjs) {
      if (uiState.subtab === "modules") {
        const addModRow = document.createElement("div");
        addModRow.className = "sch-row";
        const selCls = document.createElement("select");
        const o0 = document.createElement("option");
        o0.value = "";
        o0.textContent = `+ Tạo LevelModule cục bộ (${derivedIndex.levelModuleClasses.length} lớp C++)...`;
        selCls.appendChild(o0);
        for (let i = 0; i < derivedIndex.levelModuleClasses.length; i++) {
          const cn = derivedIndex.levelModuleClasses[i];
          const ci = getClassInfo(cn);
          const opt = document.createElement("option");
          opt.value = cn;
          opt.textContent = `${cn}${ci && ci.binary === "libSnowie.so" ? " [Snowie]" : ""}`;
          selCls.appendChild(opt);
        }
        const btnAddLocal = document.createElement("button");
        btnAddLocal.className = "tbtn";
        btnAddLocal.textContent = "+ Thêm";
        btnAddLocal.onclick = () => {
          const cls = selCls.value;
          if (!cls) return;
          runMutation((doc) => {
            let ld = findLevelDefObject(doc.objects);
            if (!ld) {
              doc.objects.unshift({ objclass: "LevelDefinition", objdata: { Modules: [] } });
              ld = { index: 0, obj: doc.objects[0] };
            }
            ld.obj.objdata = ld.obj.objdata || {};
            if (!Array.isArray(ld.obj.objdata.Modules)) ld.obj.objdata.Modules = [];
            const alias = findUniqueAlias(doc.objects, cls.replace(/Properties$|Props$/, "") || "Mod");
            doc.objects.push({ aliases: [alias], objclass: cls, objdata: {} });
            ld.obj.objdata.Modules.push(formatRtidString(alias, "CurrentLevel"));
            uiState.expandedKey = `mod_alias:${alias}`;
          }, `Đã thêm module ${cls}`);
        };
        addModRow.appendChild(selCls);
        addModRow.appendChild(btnAddLocal);
        toolbar.appendChild(addModRow);

        const extModRow = document.createElement("div");
        extModRow.className = "sch-row";
        const selExt = document.createElement("select");
        const extKeys = cat.levelModules ? Object.keys(cat.levelModules).sort() : [];
        const oe0 = document.createElement("option");
        oe0.value = "";
        oe0.textContent = `+ Gắn @LevelModules có sẵn (${extKeys.length} gói OBB)...`;
        selExt.appendChild(oe0);
        for (let i = 0; i < extKeys.length; i++) {
          const ek = extKeys[i];
          const rec = cat.levelModules[ek];
          const opt = document.createElement("option");
          opt.value = ek;
          opt.textContent = `${ek} (${rec.objclass})`;
          selExt.appendChild(opt);
        }
        const btnAddExt = document.createElement("button");
        btnAddExt.className = "tbtn";
        btnAddExt.textContent = "+ Gắn";
        btnAddExt.onclick = () => {
          const ek = selExt.value;
          if (!ek) return;
          runMutation((doc) => {
            let ld = findLevelDefObject(doc.objects);
            if (!ld) {
              doc.objects.unshift({ objclass: "LevelDefinition", objdata: { Modules: [] } });
              ld = { index: 0, obj: doc.objects[0] };
            }
            ld.obj.objdata = ld.obj.objdata || {};
            if (!Array.isArray(ld.obj.objdata.Modules)) ld.obj.objdata.Modules = [];
            const rtid = formatRtidString(ek, "LevelModules");
            if (ld.obj.objdata.Modules.indexOf(rtid) < 0) {
              ld.obj.objdata.Modules.push(rtid);
            }
          }, `Đã gắn @LevelModules: ${ek}`);
        };
        extModRow.appendChild(selExt);
        extModRow.appendChild(btnAddExt);
        toolbar.appendChild(extModRow);
      } else if (uiState.subtab === "challenges") {
        const chRow = document.createElement("div");
        chRow.className = "sch-row";
        const selCh = document.createElement("select");
        const oc0 = document.createElement("option");
        oc0.value = "";
        oc0.textContent = `+ Thêm lớp StarChallenge (${derivedIndex.starChallengeClasses.length} chuẩn / ${derivedIndex.levelModuleClasses.length} tổng)...`;
        selCh.appendChild(oc0);

        const grpStar = document.createElement("optgroup");
        grpStar.setAttribute("label", "StarChallenge & Challenge Classes");
        grpStar.label = "StarChallenge & Challenge Classes";
        for (let i = 0; i < derivedIndex.starChallengeClasses.length; i++) {
          const cn = derivedIndex.starChallengeClasses[i];
          if (cn === "StarChallengeModuleProperties" || cn === "ChallengeModuleProperties" || cn === "BaseChallengeModuleProperties") continue;
          const opt = document.createElement("option");
          opt.value = cn;
          opt.textContent = cn;
          grpStar.appendChild(opt);
        }
        selCh.appendChild(grpStar);

        const grpAll = document.createElement("optgroup");
        grpAll.setAttribute("label", "Toàn bộ LevelModuleProperties khác");
        grpAll.label = "Toàn bộ LevelModuleProperties khác";
        for (let i = 0; i < derivedIndex.levelModuleClasses.length; i++) {
          const cn = derivedIndex.levelModuleClasses[i];
          if (derivedIndex.starChallengeClasses.indexOf(cn) >= 0) continue;
          const opt = document.createElement("option");
          opt.value = cn;
          opt.textContent = cn;
          grpAll.appendChild(opt);
        }
        selCh.appendChild(grpAll);

        const btnAddCh = document.createElement("button");
        btnAddCh.className = "tbtn";
        btnAddCh.textContent = "+ Thêm";
        btnAddCh.onclick = () => {
          const cls = selCh.value;
          if (!cls) return;
          runMutation((doc) => {
            let ld = findLevelDefObject(doc.objects);
            if (!ld) {
              doc.objects.unshift({ objclass: "LevelDefinition", objdata: { Modules: [] } });
              ld = { index: 0, obj: doc.objects[0] };
            }
            ld.obj.objdata = ld.obj.objdata || {};
            if (!Array.isArray(ld.obj.objdata.Modules)) ld.obj.objdata.Modules = [];

            let scMod = null;
            for (let i = 0; i < doc.objects.length; i++) {
              const o = doc.objects[i];
              if (o && o.objclass === "StarChallengeModuleProperties") {
                scMod = o;
                break;
              }
            }
            if (!scMod) {
              const scAlias = findUniqueAlias(doc.objects, "ChallengeModule");
              scMod = {
                aliases: [scAlias],
                objclass: "StarChallengeModuleProperties",
                objdata: { ChallengesAlwaysAvailable: true, Challenges: [[]] },
              };
              doc.objects.push(scMod);
              ld.obj.objdata.Modules.push(formatRtidString(scAlias, "CurrentLevel"));
            }
            scMod.objdata = scMod.objdata || {};
            if (!Array.isArray(scMod.objdata.Challenges) || scMod.objdata.Challenges.length === 0) {
              scMod.objdata.Challenges = [[]];
            }
            const alias = findUniqueAlias(doc.objects, cls.replace(/Properties$|Props$/, "") || "StarCh");
            doc.objects.push({ aliases: [alias], objclass: cls, objdata: {} });
            scMod.objdata.Challenges[0].push(formatRtidString(alias, "CurrentLevel"));
            uiState.expandedKey = `ch_alias:${alias}`;
          }, `Đã thêm StarChallenge ${cls}`);
        };
        chRow.appendChild(selCh);
        chRow.appendChild(btnAddCh);
        toolbar.appendChild(chRow);
      } else if (uiState.subtab === "waves") {
        const wRow = document.createElement("div");
        wRow.className = "sch-row";
        const wSel = document.createElement("select");
        const wavesArr = st.waves || [];
        if (uiState.selectedWave >= wavesArr.length) uiState.selectedWave = Math.max(0, wavesArr.length - 1);
        if (wavesArr.length === 0) {
          const op = document.createElement("option");
          op.value = "0";
          op.textContent = "(Chưa có đợt nào)";
          wSel.appendChild(op);
        } else {
          for (let i = 0; i < wavesArr.length; i++) {
            const op = document.createElement("option");
            op.value = String(i);
            op.selected = i === uiState.selectedWave;
            op.textContent = `Đợt #${i + 1} (${(wavesArr[i].actions || []).length} actions)`;
            wSel.appendChild(op);
          }
        }
        wSel.onchange = () => {
          uiState.selectedWave = Number(wSel.value || 0);
          render();
        };

        const actSel = document.createElement("select");
        const oa0 = document.createElement("option");
        oa0.value = "";
        oa0.textContent = `+ Thêm WaveAction (${derivedIndex.waveActionClasses.length} lớp)...`;
        actSel.appendChild(oa0);
        for (let i = 0; i < derivedIndex.waveActionClasses.length; i++) {
          const cn = derivedIndex.waveActionClasses[i];
          const ci = getClassInfo(cn);
          const opt = document.createElement("option");
          opt.value = cn;
          opt.textContent = `${cn}${ci && ci.binary === "libSnowie.so" ? " [Snowie]" : ""}`;
          actSel.appendChild(opt);
        }
        const btnAddWa = document.createElement("button");
        btnAddWa.className = "tbtn";
        btnAddWa.textContent = "+ Action";
        btnAddWa.onclick = () => {
          const cls = actSel.value;
          if (!cls) return;
          if (!Array.isArray(st.waves)) st.waves = [];
          if (!st.waves.length) {
            st.waves.push({ actions: [] });
            uiState.selectedWave = 0;
          }
          const targetW = st.waves[uiState.selectedWave];
          if (!Array.isArray(targetW.actions)) targetW.actions = [];
          const newAct = { objclass: cls, fields: {} };
          if (cls === "SpawnZombiesJitteredWaveActionProps" || cls === "SpawnZombiesFishWaveActionProps") {
            newAct.zombies = [];
          }
          targetW.actions.push(newAct);
          runMutation(() => true, `Đã thêm ${cls} vào Đợt #${uiState.selectedWave + 1}`);
        };
        wRow.appendChild(wSel);
        wRow.appendChild(actSel);
        wRow.appendChild(btnAddWa);
        toolbar.appendChild(wRow);
      } else if (uiState.subtab === "objects") {
        const catRow = document.createElement("div");
        catRow.className = "sch-row";
        const catSel = document.createElement("select");
        const catOpts = [
          ["all", `Mọi object @CurrentLevel (${liveObjs.length})`],
          ["LevelModuleProperties", "LevelModuleProperties"],
          ["WaveActionProperties", "WaveActionProperties"],
          ["ZombieType", "ZombieType"],
          ["ZombiePropertySheet", "ZombiePropertySheet"],
          ["ArmorPropertySheet", "ArmorPropertySheet"],
          ["ProjectilePropertySheet", "ProjectilePropertySheet"],
          ["GridItemType", "GridItemType"],
          ["GridItemPropertySheet", "GridItemPropertySheet"],
          ["ZombieSpawnerPattern", "ZombieSpawnerPattern"],
        ];
        for (let i = 0; i < catOpts.length; i++) {
          const [cv, cl] = catOpts[i];
          const op = document.createElement("option");
          op.value = cv;
          op.selected = uiState.objCategory === cv;
          op.textContent = cl;
          catSel.appendChild(op);
        }
        catSel.onchange = () => {
          uiState.objCategory = catSel.value;
          render();
        };
        const objQ = document.createElement("input");
        objQ.type = "text";
        objQ.placeholder = "Tìm alias / objclass...";
        objQ.value = uiState.objQuery;
        objQ.oninput = () => {
          uiState.objQuery = objQ.value;
          const bEl = hostEl.querySelector(".sch-body");
          if (bEl) renderSubtabBody(toolbar, bEl, st, cat, cachedLiveObjects, true);
        };
        catRow.appendChild(catSel);
        catRow.appendChild(objQ);
        toolbar.appendChild(catRow);

        const newObjRow = document.createElement("div");
        newObjRow.className = "sch-row";
        const newClsInp = document.createElement("input");
        newClsInp.type = "text";
        newClsInp.placeholder = `Tên lớp C++ (${derivedIndex.concreteClasses.length} lớp khởi tạo được)...`;
        const dlId = `sch_newcls_dl_${++datalistSeq}`;
        const dl = document.createElement("datalist");
        dl.id = dlId;
        for (let i = 0; i < derivedIndex.concreteClasses.length; i++) {
          const op = document.createElement("option");
          op.value = derivedIndex.concreteClasses[i];
          dl.appendChild(op);
        }
        newClsInp.setAttribute("list", dlId);
        const newAliasInp = document.createElement("input");
        newAliasInp.type = "text";
        newAliasInp.style.maxWidth = "110px";
        newAliasInp.placeholder = "Alias...";
        const btnCreateObj = document.createElement("button");
        btnCreateObj.className = "tbtn";
        btnCreateObj.textContent = "+ Tạo Object";
        btnCreateObj.onclick = () => {
          const cls = newClsInp.value.trim();
          if (!cls) return;
          runMutation((doc) => {
            const alias = newAliasInp.value.trim() || findUniqueAlias(doc.objects, cls);
            doc.objects.push({ aliases: [alias], objclass: cls, objdata: {} });
            uiState.expandedKey = `obj_alias:${alias}`;
          }, `Đã tạo object ${cls}`);
        };
        newObjRow.appendChild(dl);
        newObjRow.appendChild(newClsInp);
        newObjRow.appendChild(newAliasInp);
        newObjRow.appendChild(btnCreateObj);
        toolbar.appendChild(newObjRow);
      } else if (uiState.subtab === "classes") {
        const refRow = document.createElement("div");
        refRow.className = "sch-row";
        const modeSel = document.createElement("select");
        modeSel.style.maxWidth = "132px";
        const m1 = document.createElement("option");
        m1.value = "classes";
        m1.selected = uiState.refMode === "classes";
        m1.textContent = `Classes (${Object.keys(schemaData.classes || {}).length})`;
        const m2 = document.createElement("option");
        m2.value = "enums";
        m2.selected = uiState.refMode === "enums";
        m2.textContent = `Enums (${Object.keys(schemaData.enums || {}).length})`;
        modeSel.appendChild(m1);
        modeSel.appendChild(m2);
        modeSel.onchange = () => {
          uiState.refMode = modeSel.value;
          uiState.selectedRefName = uiState.refMode === "classes" ? "LevelDefinition" : Object.keys(schemaData.enums || {})[0] || "";
          render();
        };
        const qInp = document.createElement("input");
        qInp.type = "text";
        qInp.placeholder = "Tìm tên lớp C++ / trường / enum...";
        qInp.value = uiState.refSearch;
        qInp.oninput = () => {
          uiState.refSearch = qInp.value;
          const bEl = hostEl.querySelector(".sch-body");
          if (bEl) renderSubtabBody(toolbar, bEl, st, cat, cachedLiveObjects, true);
        };
        refRow.appendChild(modeSel);
        refRow.appendChild(qInp);
        toolbar.appendChild(refRow);
      }
    }

    function renderObjectCard(bodyEl, cardOpts) {
      const {
        cardKey,
        titleText,
        badges,
        objclass,
        objdata,
        currentObjects,
        catalog,
        excludeFields,
        headerActions,
        onCommitObjdata,
        defaultOpen,
      } = cardOpts;

      const isOpen = defaultOpen || uiState.expandedKey === cardKey;
      const card = document.createElement("div");
      card.className = "sch-card";

      const hdr = document.createElement("div");
      hdr.className = "sch-card-hdr";
      hdr.style.cursor = "pointer";

      const titleDiv = document.createElement("div");
      titleDiv.className = "sch-card-title";
      const arrow = document.createElement("span");
      arrow.textContent = isOpen ? "▼" : "▶";
      titleDiv.appendChild(arrow);
      const tSpan = document.createElement("span");
      tSpan.textContent = titleText;
      titleDiv.appendChild(tSpan);

      const clsInfo = getClassInfo(objclass);
      if (clsInfo && clsInfo.binary === "libSnowie.so") {
        const sb = document.createElement("span");
        sb.className = "sch-badge snowie";
        sb.textContent = "libSnowie.so";
        titleDiv.appendChild(sb);
      }
      if (Array.isArray(badges)) {
        for (let i = 0; i < badges.length; i++) {
          const b = document.createElement("span");
          b.className = `sch-badge ${badges[i].cls || ""}`;
          b.textContent = badges[i].text;
          titleDiv.appendChild(b);
        }
      }

      const btnsDiv = document.createElement("div");
      btnsDiv.className = "wave-act-btns";
      if (
        bridge &&
        typeof bridge.openCppSource === "function" &&
        objclass &&
        clsInfo &&
        clsInfo.binary &&
        clsInfo.binary !== "not-in-binary"
      ) {
        const cppBtn = document.createElement("button");
        cppBtn.className = "mini-act-btn sf-cpp-btn";
        cppBtn.textContent = "Mã C++";
        cppBtn.title = "Mở tệp lớp C++ dịch ngược trong trình xem mã nguồn";
        const vaHint =
          (clsInfo.va && (clsInfo.va.getRtClass || clsInfo.va.construct || clsInfo.va.buildSymbols)) || "";
        cppBtn.onclick = (ev) => {
          ev.stopPropagation();
          bridge.openCppSource(objclass, vaHint);
        };
        btnsDiv.appendChild(cppBtn);
      }
      if (Array.isArray(headerActions)) {
        for (let i = 0; i < headerActions.length; i++) {
          const ha = headerActions[i];
          const b = document.createElement("button");
          b.className = ha.cls || "mini-act-btn";
          b.textContent = ha.label;
          if (ha.title) b.title = ha.title;
          b.onclick = (ev) => {
            ev.stopPropagation();
            ha.onClick();
          };
          btnsDiv.appendChild(b);
        }
      }

      hdr.onclick = () => {
        uiState.expandedKey = isOpen ? "" : cardKey;
        const bHost = hostEl.querySelector(".sch-body");
        if (bHost) {
          renderSubtabBody(
            null,
            bHost,
            bridge.getState() || {},
            bridge.getCatalog() || {},
            cachedLiveObjects,
            true
          );
        }
      };

      hdr.appendChild(titleDiv);
      hdr.appendChild(btnsDiv);
      card.appendChild(hdr);

      if (isOpen && onCommitObjdata) {
        const contentDiv = document.createElement("div");
        if (clsInfo && clsInfo.va && (clsInfo.va.getRtClass || clsInfo.va.buildSymbols || clsInfo.va.construct)) {
          const vaBar = document.createElement("div");
          vaBar.className = "act-quick-bar";
          const prov = document.createElement("span");
          prov.className = "sch-prov";
          appendSpanText(prov, `binary=${clsInfo.binary} | sizeof=${clsInfo.sizeof ?? "?"} | `);
          appendVaJumpSpan(prov, "getRtClass", clsInfo.va.getRtClass, objclass);
          appendSpanText(prov, " | ");
          appendVaJumpSpan(prov, "buildSymbols", clsInfo.va.buildSymbols, objclass);
          appendSpanText(prov, " | ");
          appendVaJumpSpan(prov, "ctor", clsInfo.va.construct, objclass);
          vaBar.appendChild(prov);
          contentDiv.appendChild(vaBar);
        }
        const fieldsHost = document.createElement("div");
        renderObjectEditor(fieldsHost, objclass, objdata || {}, {
          excludeFields,
          filterQuery: uiState.fieldFilter,
          onlyPresent: uiState.onlyPresent,
          catalog,
          currentObjects,
          setStatus: bridge ? bridge.setStatus : null,
          onCommit: onCommitObjdata,
        });
        contentDiv.appendChild(fieldsHost);
        card.appendChild(contentDiv);
      }
      bodyEl.appendChild(card);
    }

    function renderSubtabBody(_toolbar, body, st, cat, liveObjs, _keepScroll) {
      const prevScroll = _keepScroll ? body.scrollTop : 0;
      body.innerHTML = "";

      if (uiState.subtab === "modules") {
        const ldFound = findLevelDefObject(liveObjs);
        const ldObj = ldFound ? ldFound.obj : { objclass: "LevelDefinition", objdata: {} };
        const ldData = ldObj.objdata || {};

        renderObjectCard(body, {
          cardKey: "level_def_root",
          defaultOpen: uiState.expandedKey === "" || uiState.expandedKey === "level_def_root",
          titleText: "LevelDefinition (Toàn bộ trường C++)",
          badges: [{ text: `${getEditableFieldsForClass("LevelDefinition", { Modules: true }).length} fields` }],
          objclass: "LevelDefinition",
          objdata: ldData,
          excludeFields: { Modules: true },
          catalog: cat,
          currentObjects: liveObjs,
          onCommitObjdata: (nextData, fname, nextVal) => {
            runMutation((doc) => {
              let ld = findLevelDefObject(doc.objects);
              if (!ld) {
                doc.objects.unshift({ objclass: "LevelDefinition", objdata: {} });
                ld = { index: 0, obj: doc.objects[0] };
              }
              applyFieldOrRecordEdit(ld.obj, nextData, fname, nextVal, ["Modules"]);
            }, "Đã cập nhật LevelDefinition");
          },
        });

        const mods = Array.isArray(ldData.Modules) ? ldData.Modules : [];
        const modHdr = document.createElement("div");
        modHdr.className = "prop-section-hdr";
        modHdr.textContent = `DANH SÁCH LEVELDEFINITION.MODULES (${mods.length})`;
        body.appendChild(modHdr);

        for (let mIdx = 0; mIdx < mods.length; mIdx++) {
          const rtidStr = mods[mIdx];
          const parsed = parseRtidString(rtidStr) || { alias: rtidStr, domain: "" };
          const isLocal = parsed.domain === "CurrentLevel" || parsed.domain === ".";
          const localHit = isLocal ? findObjectByAlias(liveObjs, parsed.alias) : null;
          const extHit = !isLocal && cat.levelModules ? cat.levelModules[parsed.alias] : null;
          const resolvedClass = localHit ? localHit.obj.objclass : extHit ? extHit.objclass : "UnresolvedModule";

          const actions = [];
          if (mIdx > 0) {
            actions.push({
              label: "↑",
              onClick: () =>
                runMutation((doc) => {
                  const ld = findLevelDefObject(doc.objects);
                  if (!ld || !Array.isArray(ld.obj.objdata.Modules)) return false;
                  const arr = ld.obj.objdata.Modules;
                  const t = arr[mIdx - 1];
                  arr[mIdx - 1] = arr[mIdx];
                  arr[mIdx] = t;
                }, "Đã đổi thứ tự Modules"),
            });
          }
          if (mIdx + 1 < mods.length) {
            actions.push({
              label: "↓",
              onClick: () =>
                runMutation((doc) => {
                  const ld = findLevelDefObject(doc.objects);
                  if (!ld || !Array.isArray(ld.obj.objdata.Modules)) return false;
                  const arr = ld.obj.objdata.Modules;
                  const t = arr[mIdx + 1];
                  arr[mIdx + 1] = arr[mIdx];
                  arr[mIdx] = t;
                }, "Đã đổi thứ tự Modules"),
            });
          }
          if (!isLocal && extHit && extHit.obb) {
            actions.push({
              label: "Bản sao cục bộ",
              title: "Sao chép từ LEVELMODULES.json vào @CurrentLevel để tùy biến riêng",
              onClick: () =>
                runMutation((doc) => {
                  const ld = findLevelDefObject(doc.objects);
                  if (!ld || !Array.isArray(ld.obj.objdata.Modules)) return false;
                  const newAlias = findUniqueAlias(doc.objects, parsed.alias);
                  const cloned = deepClone(extHit.obb);
                  cloned.aliases = [newAlias];
                  doc.objects.push(cloned);
                  ld.obj.objdata.Modules[mIdx] = formatRtidString(newAlias, "CurrentLevel");
                  uiState.expandedKey = `mod_slot:${mIdx}:${newAlias}`;
                }, `Đã tách bản sao cục bộ cho ${parsed.alias}`),
            });
          }
          actions.push({
            label: "X",
            cls: "wgrp-del-btn",
            title: "Gỡ khỏi LevelDefinition.Modules",
            onClick: () =>
              runMutation((doc) => {
                const ld = findLevelDefObject(doc.objects);
                if (!ld || !Array.isArray(ld.obj.objdata.Modules)) return false;
                ld.obj.objdata.Modules.splice(mIdx, 1);
              }, `Đã gỡ module ${parsed.alias}`),
          });

          renderObjectCard(body, {
            cardKey: `mod_slot:${mIdx}:${parsed.alias}`,
            titleText: `#${mIdx + 1} ${parsed.alias} (${resolvedClass})`,
            badges: [
              isLocal
                ? { text: "@CurrentLevel" }
                : { text: `@${parsed.domain || "ext"}`, cls: "ext" },
            ],
            objclass: resolvedClass,
            objdata: localHit ? localHit.obj.objdata : extHit && extHit.obb ? extHit.obb.objdata : {},
            catalog: cat,
            currentObjects: liveObjs,
            headerActions: actions,
            onCommitObjdata: localHit
              ? (nextObjData, fname, nextVal) => {
                  const liveIdx = localHit.index;
                  const al = parsed.alias;
                  runMutation((doc, rep) => {
                    const target = resolveObjectInCompiledDoc(doc, rep, liveIdx, al, true);
                    if (!target) return false;
                    applyFieldOrRecordEdit(target.obj, nextObjData, fname, nextVal, []);
                  }, `Đã cập nhật ${al}`);
                }
              : null,
          });
        }
      } else if (uiState.subtab === "challenges") {
        let scModIdx = -1;
        for (let i = 0; i < liveObjs.length; i++) {
          if (liveObjs[i] && liveObjs[i].objclass === "StarChallengeModuleProperties") {
            scModIdx = i;
            break;
          }
        }
        if (scModIdx >= 0) {
          const scObj = liveObjs[scModIdx];
          const scAlias = (scObj.aliases && scObj.aliases[0]) || "Challenges";
          renderObjectCard(body, {
            cardKey: `sc_mod:${scAlias}`,
            titleText: `StarChallengeModuleProperties (${scAlias})`,
            badges: [{ text: "@CurrentLevel" }],
            objclass: "StarChallengeModuleProperties",
            objdata: scObj.objdata || {},
            excludeFields: { Challenges: true },
            catalog: cat,
            currentObjects: liveObjs,
            onCommitObjdata: (nextData, fname, nextVal) => {
              runMutation((doc, rep) => {
                const t = resolveObjectInCompiledDoc(doc, rep, scModIdx, scAlias, true);
                if (!t) return false;
                applyFieldOrRecordEdit(t.obj, nextData, fname, nextVal, ["Challenges"]);
              }, "Đã cập nhật StarChallengeModuleProperties");
            },
          });

          const nested = (scObj.objdata && scObj.objdata.Challenges) || [];
          for (let gIdx = 0; gIdx < nested.length; gIdx++) {
            const rowList = Array.isArray(nested[gIdx]) ? nested[gIdx] : [];
            for (let cIdx = 0; cIdx < rowList.length; cIdx++) {
              const rtidStr = rowList[cIdx];
              const parsed = parseRtidString(rtidStr) || { alias: rtidStr, domain: "" };
              const isLocal = parsed.domain === "CurrentLevel" || parsed.domain === ".";
              const localHit = isLocal ? findObjectByAlias(liveObjs, parsed.alias) : null;
              const extHit = !isLocal && cat.levelModules ? cat.levelModules[parsed.alias] : null;
              const resolvedClass = localHit ? localHit.obj.objclass : extHit ? extHit.objclass : "UnresolvedChallenge";

              const actions = [];
              if (!isLocal && extHit && extHit.obb) {
                actions.push({
                  label: "Bản sao cục bộ",
                  onClick: () =>
                    runMutation((doc, rep) => {
                      const scTarget = resolveObjectInCompiledDoc(doc, rep, scModIdx, scAlias, true);
                      if (!scTarget) return false;
                      const newAlias = findUniqueAlias(doc.objects, parsed.alias);
                      const cloned = deepClone(extHit.obb);
                      cloned.aliases = [newAlias];
                      doc.objects.push(cloned);
                      scTarget.obj.objdata.Challenges[gIdx][cIdx] = formatRtidString(newAlias, "CurrentLevel");
                      uiState.expandedKey = `ch_alias:${newAlias}`;
                    }, `Đã tạo bản sao cục bộ ${parsed.alias}`),
                });
              }
              actions.push({
                label: "X",
                cls: "wgrp-del-btn",
                onClick: () =>
                  runMutation((doc, rep) => {
                    const scTarget = resolveObjectInCompiledDoc(doc, rep, scModIdx, scAlias, true);
                    if (!scTarget || !Array.isArray(scTarget.obj.objdata.Challenges[gIdx])) return false;
                    scTarget.obj.objdata.Challenges[gIdx].splice(cIdx, 1);
                  }, `Đã xóa StarChallenge ${parsed.alias}`),
              });

              renderObjectCard(body, {
                cardKey: `ch_alias:${parsed.alias}`,
                defaultOpen: true,
                titleText: `[Slot ${gIdx}:${cIdx}] ${parsed.alias} (${resolvedClass})`,
                badges: [isLocal ? { text: "@CurrentLevel" } : { text: `@${parsed.domain}`, cls: "ext" }],
                objclass: resolvedClass,
                objdata: localHit ? localHit.obj.objdata : extHit && extHit.obb ? extHit.obb.objdata : {},
                catalog: cat,
                currentObjects: liveObjs,
                headerActions: actions,
                onCommitObjdata: localHit
                  ? (nextData, fname, nextVal) => {
                      const lIdx = localHit.index;
                      const al = parsed.alias;
                      runMutation((doc, rep) => {
                        const target = resolveObjectInCompiledDoc(doc, rep, lIdx, al, true);
                        if (!target) return false;
                        applyFieldOrRecordEdit(target.obj, nextData, fname, nextVal, []);
                      }, `Đã cập nhật ${al}`);
                    }
                  : null,
              });
            }
          }
        } else {
          const emptyMsg = document.createElement("div");
          emptyMsg.className = "sch-prov";
          emptyMsg.textContent = "Màn chơi hiện chưa có StarChallengeModuleProperties. Chọn một lớp phía trên và bấm [+ Thêm] để khởi tạo.";
          body.appendChild(emptyMsg);
        }
      } else if (uiState.subtab === "waves") {
        let wmLiveIdx = -1;
        const wcRef = st.waveConfig && st.waveConfig._ref;
        const wmHintAlias = wcRef && wcRef.alias ? wcRef.alias : "";
        if (wmHintAlias) {
          const byAl = findObjectByAlias(liveObjs, wmHintAlias);
          if (byAl) wmLiveIdx = byAl.index;
        }
        if (wmLiveIdx < 0) {
          for (let i = 0; i < liveObjs.length; i++) {
            const o = liveObjs[i];
            const ci = o ? getClassInfo(o.objclass) : null;
            if (o && (o.objclass === "WaveManagerProperties" || (ci && hasChainEntry(ci.parentChain, "WaveManagerProperties")))) {
              wmLiveIdx = i;
              break;
            }
          }
        }
        const wmObj = wmLiveIdx >= 0 ? liveObjs[wmLiveIdx] : null;
        if (wmObj) {
          const wmAlias = (wmObj.aliases && wmObj.aliases[0]) || "WaveManager";
          renderObjectCard(body, {
            cardKey: "wm_props_root",
            defaultOpen: uiState.expandedKey === "wm_props_root",
            titleText: `WaveManagerProperties (${wmAlias})`,
            badges: [{ text: (st.waveConfig && st.waveConfig.resolvedBy) || "@CurrentLevel" }],
            objclass: wmObj.objclass || "WaveManagerProperties",
            objdata: wmObj.objdata || {},
            excludeFields: { Waves: true },
            catalog: cat,
            currentObjects: liveObjs,
            onCommitObjdata: (nextData, fname, nextVal) => {
              runMutation((doc, rep) => {
                const t = resolveObjectInCompiledDoc(doc, rep, wmLiveIdx, wmAlias, true);
                if (!t) return false;
                applyFieldOrRecordEdit(t.obj, nextData, fname, nextVal, ["Waves"]);
              }, "Đã cập nhật WaveManagerProperties");
            },
          });
        }

        const wmWaves = wmObj && wmObj.objdata && Array.isArray(wmObj.objdata.Waves) ? wmObj.objdata.Waves : [];
        const wavesArr = st.waves || [];
        const curWave = wavesArr[uiState.selectedWave];
        const liveWaveSlot = Array.isArray(wmWaves[uiState.selectedWave]) ? wmWaves[uiState.selectedWave] : [];

        if (curWave && Array.isArray(curWave.actions)) {
          for (let aIdx = 0; aIdx < curWave.actions.length; aIdx++) {
            const act = curWave.actions[aIdx];
            const slotRtid = liveWaveSlot[aIdx] || act.rtid || "";
            const parsedSlot = parseRtidString(slotRtid);
            const resolvedAlias = (parsedSlot && parsedSlot.alias) || act.alias || "";
            const liveActHit = resolvedAlias ? findObjectByAlias(liveObjs, resolvedAlias) : null;
            const actObj = liveActHit ? liveActHit.obj : null;
            const actLiveIdx = liveActHit ? liveActHit.index : -1;

            const badges = [];
            if (act._info && act._info.sharedBy > 1) {
              badges.push({ text: `Dùng chung x${act._info.sharedBy}`, cls: "shared" });
            }
            const effClass = (actObj && actObj.objclass) || act.objclass || "WaveActionProperties";
            renderObjectCard(body, {
              cardKey: `wa_${uiState.selectedWave}_${aIdx}`,
              defaultOpen: true,
              titleText: `W#${uiState.selectedWave + 1}.${aIdx + 1} ${resolvedAlias} (${effClass})`,
              badges,
              objclass: effClass,
              objdata: actObj ? actObj.objdata : act.fields || {},
              catalog: cat,
              currentObjects: liveObjs,
              onCommitObjdata: actObj
                ? (nextData, fname, nextVal) => {
                    runMutation((doc, rep) => {
                      const t = resolveObjectInCompiledDoc(doc, rep, actLiveIdx, resolvedAlias, true);
                      if (!t) return false;
                      applyFieldOrRecordEdit(t.obj, nextData, fname, nextVal, []);
                    }, `Đã cập nhật ${resolvedAlias || effClass}`);
                  }
                : null,
            });
          }
        }
      } else if (uiState.subtab === "objects") {
        const q = uiState.objQuery.trim().toLowerCase();
        const catFilter = uiState.objCategory;

        for (let idx = 0; idx < liveObjs.length; idx++) {
          const obj = liveObjs[idx];
          if (!obj) continue;
          const oc = obj.objclass || "";
          const aliases = Array.isArray(obj.aliases) ? obj.aliases : [];
          const aliasStr = aliases.join(", ");
          if (catFilter !== "all") {
            const ci = getClassInfo(oc);
            const matchCat = oc === catFilter || (ci && hasChainEntry(ci.parentChain, catFilter));
            if (!matchCat) continue;
          }
          if (q && oc.toLowerCase().indexOf(q) < 0 && aliasStr.toLowerCase().indexOf(q) < 0) {
            continue;
          }

          const cardKey = aliases[0] ? `obj_alias:${aliases[0]}` : `obj_idx:${idx}`;
          const actions = [
            {
              label: "Nhân bản",
              onClick: () =>
                runMutation((doc, rep) => {
                  const t = resolveObjectInCompiledDoc(doc, rep, idx, aliases[0], true);
                  if (!t) return false;
                  const copy = deepClone(t.obj);
                  const newAl = findUniqueAlias(doc.objects, aliases[0] || oc);
                  copy.aliases = [newAl];
                  doc.objects.push(copy);
                  uiState.expandedKey = `obj_alias:${newAl}`;
                }, `Đã nhân bản object ${aliasStr || oc}`),
            },
          ];
          if (oc !== "LevelDefinition") {
            actions.push({
              label: "X",
              cls: "wgrp-del-btn",
              onClick: () =>
                runMutation((doc, rep) => {
                  const t = resolveObjectInCompiledDoc(doc, rep, idx, aliases[0], true);
                  if (!t) return false;
                  doc.objects.splice(t.index, 1);
                }, `Đã xóa object #${idx}`),
            });
          }

          renderObjectCard(body, {
            cardKey,
            titleText: `[#${idx}] ${aliasStr ? aliasStr + " : " : ""}${oc}`,
            badges: [],
            objclass: oc,
            objdata: obj.objdata || {},
            excludeFields: oc === "LevelDefinition" ? { Modules: true } : {},
            catalog: cat,
            currentObjects: liveObjs,
            headerActions: actions,
            onCommitObjdata: (nextData, fname, nextVal) => {
              const firstAl = aliases[0];
              runMutation((doc, rep) => {
                const t = resolveObjectInCompiledDoc(doc, rep, idx, firstAl, true);
                if (!t) return false;
                applyFieldOrRecordEdit(
                  t.obj,
                  nextData,
                  fname,
                  nextVal,
                  oc === "LevelDefinition" ? ["Modules"] : []
                );
              }, `Đã cập nhật ${firstAl || oc}`);
            },
          });
        }
      } else if (uiState.subtab === "classes") {
        const rq = uiState.refSearch.trim().toLowerCase();
        if (uiState.refMode === "classes") {
          const allNames = derivedIndex.allClassNames;
          const matches = [];
          for (let i = 0; i < allNames.length; i++) {
            const cn = allNames[i];
            if (!rq || cn.toLowerCase().indexOf(rq) >= 0) {
              matches.push(cn);
            } else {
              const ci = schemaData.classes[cn];
              const flds = (ci && ci.fields) || [];
              for (let j = 0; j < flds.length; j++) {
                if (flds[j].name && flds[j].name.toLowerCase().indexOf(rq) >= 0) {
                  matches.push(cn);
                  break;
                }
              }
            }
          }

          const selRow = document.createElement("div");
          selRow.className = "sch-row";
          const clsPicker = document.createElement("select");
          for (let i = 0; i < matches.length; i++) {
            const cn = matches[i];
            const ci = schemaData.classes[cn];
            const op = document.createElement("option");
            op.value = cn;
            op.selected = cn === uiState.selectedRefName;
            op.textContent = `${cn} [${ci.binary}, ${(ci.fields || []).length} fields]`;
            clsPicker.appendChild(op);
          }
          if (matches.length > 0 && matches.indexOf(uiState.selectedRefName) < 0) {
            uiState.selectedRefName = matches[0];
          }
          clsPicker.onchange = () => {
            uiState.selectedRefName = clsPicker.value;
            renderSubtabBody(null, body, st, cat, liveObjs, false);
          };
          selRow.appendChild(clsPicker);

          const chosen = schemaData.classes[uiState.selectedRefName];
          if (chosen && bridge && typeof bridge.openCppSource === "function") {
            const btnCpp = document.createElement("button");
            btnCpp.className = "tbtn sf-cpp-btn";
            btnCpp.textContent = "Xem mã C++";
            btnCpp.title = "Mở tệp lớp C++ dịch ngược trong trình xem mã nguồn";
            const va = chosen.va || {};
            const vaHint = va.getRtClass || va.construct || va.buildSymbols || "";
            btnCpp.onclick = () => bridge.openCppSource(uiState.selectedRefName, vaHint);
            selRow.appendChild(btnCpp);
          }
          if (chosen && !chosen.isAbstract) {
            const btnInst = document.createElement("button");
            btnInst.className = "tbtn";
            btnInst.textContent = "+ Tạo vào màn";
            btnInst.onclick = () => {
              const cn = uiState.selectedRefName;
              runMutation((doc) => {
                const alias = findUniqueAlias(doc.objects, cn);
                doc.objects.push({ aliases: [alias], objclass: cn, objdata: {} });
                uiState.subtab = "objects";
                uiState.expandedKey = `obj_alias:${alias}`;
              }, `Đã khởi tạo ${cn} trong @CurrentLevel`);
            };
            selRow.appendChild(btnInst);
          }
          body.appendChild(selRow);

          if (chosen) {
            const metaCard = document.createElement("div");
            metaCard.className = "sch-card";
            const va = chosen.va || {};
            const hdrEl = document.createElement("div");
            hdrEl.className = "sch-card-hdr";
            hdrEl.innerHTML = `<div class="sch-card-title">${uiState.selectedRefName} <span class="sch-badge ${chosen.binary === "libSnowie.so" ? "snowie" : ""}">${chosen.binary}</span></div><span class="sch-prov">sizeof=${chosen.sizeof ?? "?"} | abstract=${chosen.isAbstract}</span>`;
            metaCard.appendChild(hdrEl);

            const infoRow = document.createElement("div");
            infoRow.className = "sch-field-row";
            const inhDiv = document.createElement("div");
            inhDiv.className = "sch-prov";
            inhDiv.textContent = `Kế thừa: ${(chosen.parentChain || []).join(" → ") || "(root)"}`;
            const vaDiv = document.createElement("div");
            vaDiv.className = "sch-prov";
            appendSpanText(vaDiv, "VAs: ");
            appendVaJumpSpan(vaDiv, "getRtClass", va.getRtClass, uiState.selectedRefName);
            appendSpanText(vaDiv, " | ");
            appendVaJumpSpan(vaDiv, "buildSymbols", va.buildSymbols, uiState.selectedRefName);
            appendSpanText(vaDiv, " | ");
            appendVaJumpSpan(vaDiv, "construct", va.construct, uiState.selectedRefName);
            appendSpanText(vaDiv, " | ");
            appendVaJumpSpan(vaDiv, "register", va.register, uiState.selectedRefName);
            const obbDiv = document.createElement("div");
            obbDiv.className = "sch-prov";
            obbDiv.textContent = `OBB objects=${(chosen.obb && chosen.obb.objectCount) || 0}`;
            infoRow.appendChild(inhDiv);
            infoRow.appendChild(vaDiv);
            infoRow.appendChild(obbDiv);
            metaCard.appendChild(infoRow);

            const fWrap = document.createElement("div");
            fWrap.className = "sch-fields-wrap";
            const fList = chosen.fields || [];
            for (let i = 0; i < fList.length; i++) {
              const f = fList[i];
              const fr = document.createElement("div");
              fr.className = "sch-field-row";
              fr.innerHTML = `
                <div class="sch-field-top">
                  <span><strong class="sch-fname">${f.name}</strong> <span class="sch-prov">${f.offset} · ${f.declaredIn} (pc=${f.registerPc || "-"})</span></span>
                  <span class="sch-prov">${f.rawType}</span>
                </div>
                <div class="sch-prov">default = ${JSON.stringify(f.default)} [${f.defaultSource}] | OBB seen: ${(f.obbObserved && f.obbObserved.count) || 0}</div>
              `;
              fWrap.appendChild(fr);
            }
            metaCard.appendChild(fWrap);
            body.appendChild(metaCard);
          }
        } else {
          const enumNames = Object.keys(schemaData.enums || {}).sort();
          for (let i = 0; i < enumNames.length; i++) {
            const en = enumNames[i];
            const eObj = schemaData.enums[en];
            const valKeys = Object.keys(eObj.values || {});
            if (rq && en.toLowerCase().indexOf(rq) < 0 && valKeys.join(" ").toLowerCase().indexOf(rq) < 0) {
              continue;
            }
            const card = document.createElement("div");
            card.className = "sch-card";
            card.innerHTML = `
              <div class="sch-card-hdr">
                <div class="sch-card-title">${en} <span class="sch-badge">${eObj.binary}</span></div>
                <span class="sch-prov">registerVa=${eObj.registerVa} (${valKeys.length} values)</span>
              </div>
              <div class="sch-field-row">
                <div class="sch-prov" style="white-space:normal;line-height:1.45">${valKeys.map((k) => `<code style="color:#dcdcaa">${k}</code>=${eObj.values[k]}`).join(" · ")}</div>
              </div>
            `;
            body.appendChild(card);
          }
        }
      }

      if (_keepScroll) body.scrollTop = prevScroll;
    }

    return {
      refresh: () => render(),
      openSubtab: (tabName) => {
        uiState.subtab = tabName;
        render();
      },
    };
  }

  window.SolsticeSchemaInspector = {
    loadSchema,
    getSchema: () => schemaData,
    getDerivedIndex: () => derivedIndex,
    getClassInfo,
    getEditableFieldsForClass,
    renderObjectEditor,
    parseRtidString,
    formatRtidString,
    mount,
  };
})();
