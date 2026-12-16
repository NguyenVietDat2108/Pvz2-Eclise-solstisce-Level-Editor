/**
 * RtReflection.mjs
 * Pure ES6 Reflection & RTID PropertySheet deserializer derived directly from
 * libPVZ2.so + libSnowie.so CRefManualSymbolBuilder metadata (compiled_editor_schema.json).
 */

const RTID_PATTERN = /^RTID\(([^@)]+)@([^)]+)\)$/i;

export function parseRtid(rawValue) {
  if (typeof rawValue !== "string") return null;
  const match = RTID_PATTERN.exec(rawValue.trim());
  if (!match) return null;
  return {
    alias: match[1].trim(),
    domain: match[2].trim(),
  };
}

export class RtObject {
  constructor(className = "RtObject") {
    this.$className = className;
  }

  getClassName() {
    return this.$className;
  }

  get rtClassName() {
    return this.$className;
  }

  isInstanceOf(targetClassName, registry) {
    if (this.$className === targetClassName) return true;
    return registry
      ? registry.isSubclassOf(this.$className, targetClassName)
      : false;
  }
}

export class RtReflectionRegistry {
  constructor(schemaDoc = null) {
    this.classes = new Map();
    this.domains = new Map();
    if (schemaDoc) {
      this.loadSchema(schemaDoc);
    }
  }

  loadSchema(schemaDoc) {
    const rawClasses = (schemaDoc && schemaDoc.classes) || {};
    for (const [className, info] of Object.entries(rawClasses)) {
      if (!info || typeof info !== "object") continue;
      this.classes.set(className, {
        className,
        binary: info.binary || "libPVZ2.so",
        parentClass: info.parentClass || null,
        fields: Array.isArray(info.fields) ? info.fields : [],
        virtualAddresses: info.va || {},
      });
    }
  }

  getClassChain(className) {
    const chain = [];
    const visited = new Set();
    let current = className;
    while (current && !visited.has(current)) {
      visited.add(current);
      chain.push(current);
      const descriptor = this.classes.get(current);
      current = descriptor ? descriptor.parentClass : null;
    }
    return chain;
  }

  isSubclassOf(className, ancestorName) {
    if (!className || !ancestorName) return false;
    if (className === ancestorName) return true;
    return this.getClassChain(className).includes(ancestorName);
  }

  /**
   * Instantiates an RtObject with exact binary C++ constructor defaults from schema,
   * overlaid with OBB RTON objdata fields (zero guessed fallback constants).
   */
  instantiate(className, objdata = null) {
    const instance = new RtObject(className);
    const chain = this.getClassChain(className).reverse();

    for (const ancestor of chain) {
      const descriptor = this.classes.get(ancestor);
      if (!descriptor) continue;
      for (const field of descriptor.fields) {
        if (!field || !field.name || field.name === "m_thisPtr") continue;
        if (field.default !== undefined) {
          instance[field.name] = structuredClone(field.default);
        } else if (!(field.name in instance)) {
          instance[field.name] = null;
        }
      }
    }

    if (objdata && typeof objdata === "object") {
      for (const [key, value] of Object.entries(objdata)) {
        instance[key] = structuredClone(value);
      }
    }
    return instance;
  }

  registerPackageObjects(domainName, rtonDocument) {
    const objects = (rtonDocument && rtonDocument.objects) || [];
    let domainBucket = this.domains.get(domainName);
    if (!domainBucket) {
      domainBucket = new Map();
      this.domains.set(domainName, domainBucket);
    }

    for (const entry of objects) {
      if (!entry || !entry.objclass) continue;
      const obj = this.instantiate(entry.objclass, entry.objdata || null);
      const aliases = Array.isArray(entry.aliases) ? entry.aliases : [];
      obj.$aliases = aliases;
      for (const alias of aliases) {
        domainBucket.set(alias, obj);
        domainBucket.set(alias.toLowerCase(), obj);
      }
    }
  }

  resolveRtid(rtidOrAlias, defaultDomain = null, currentLevelMap = null) {
    const parsed = parseRtid(rtidOrAlias);
    const alias = parsed ? parsed.alias : String(rtidOrAlias || "").trim();
    const domain = parsed ? parsed.domain : defaultDomain;
    if (!alias) return null;

    if (domain === "CurrentLevel" && currentLevelMap) {
      return (
        currentLevelMap.get(alias) ||
        currentLevelMap.get(alias.toLowerCase()) ||
        null
      );
    }
    if (domain && this.domains.has(domain)) {
      const bucket = this.domains.get(domain);
      return bucket.get(alias) || bucket.get(alias.toLowerCase()) || null;
    }
    for (const bucket of this.domains.values()) {
      const hit = bucket.get(alias) || bucket.get(alias.toLowerCase());
      if (hit) return hit;
    }
    return null;
  }
}
