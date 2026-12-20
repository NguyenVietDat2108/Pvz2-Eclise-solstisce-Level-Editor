package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class kn implements java.io.Serializable, java.lang.Comparable, java.util.Map$Entry {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.lang.Object, java.lang.Object):com.google.obf.kn {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.km
        // invoke: com.google.obf.km.<init>(java.lang.Object, java.lang.Object):void
    }
    public a(com.google.obf.kn):int {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.google.obf.kg
        // invoke: com.google.obf.kg.<init>():void
        // invoke: com.google.obf.kn.a():java.lang.Object
        // invoke: com.google.obf.kn.a():java.lang.Object
        // invoke: com.google.obf.kg.a(java.lang.Object, java.lang.Object):com.google.obf.kg
        // invoke: com.google.obf.kn.b():java.lang.Object
        // invoke: com.google.obf.kn.b():java.lang.Object
        // invoke: com.google.obf.kg.a(java.lang.Object, java.lang.Object):com.google.obf.kg
        // invoke: com.google.obf.kg.a():int
    }
    public abstract a():java.lang.Object {
    }
    public abstract b():java.lang.Object {
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.obf.kn
        // invoke: com.google.obf.kn.a(com.google.obf.kn):int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=43, instructions=25, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: com.google.obf.kn.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.obf.ke.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.kn.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.obf.ke.a(java.lang.Object, java.lang.Object):boolean
    }
    public final getKey():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.kn.a():java.lang.Object
    }
    public getValue():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.kn.b():java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // invoke: com.google.obf.kn.getKey():java.lang.Object
        // invoke: com.google.obf.kn.getKey():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.obf.kn.getValue():java.lang.Object
        // invoke: com.google.obf.kn.getValue():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.obf.kn.a():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.obf.kn.b():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
