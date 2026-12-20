package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class jd implements java.util.Map$Entry {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: com.google.obf.jd.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.obf.ix.a(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.jd.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.obf.ix.a(java.lang.Object, java.lang.Object):boolean
    }
    public abstract getKey():java.lang.Object {
    }
    public abstract getValue():java.lang.Object {
    }
    public hashCode():int {
        // registers=4, insnsUnits=26, instructions=16, tries=0
        // invoke: com.google.obf.jd.getKey():java.lang.Object
        // invoke: com.google.obf.jd.getValue():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=56, instructions=27, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.obf.jd.getKey():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.obf.jd.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
