package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class jq {
    static a():com.google.obf.iw {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jq$a->b:com.google.obf.jq$a
    }
    static a(java.util.Map):java.lang.String {
        // registers=5, insnsUnits=72, instructions=35, tries=0
        // const-string: ", "
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.size():int
        // invoke: com.google.obf.jg.a(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(java.lang.Object, java.lang.Object):java.util.Map$Entry {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.jk
        // invoke: com.google.obf.jk.<init>(java.lang.Object, java.lang.Object):void
    }
    static a(java.util.Map, java.lang.Object):boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
}
