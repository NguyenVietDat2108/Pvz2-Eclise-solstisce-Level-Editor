package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class id {
    public static a(java.util.Map):java.lang.String {
        // registers=6, insnsUnits=82, instructions=41, tries=0
        // const-string: "="
        // const-string: "&"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.Map.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(android.net.Uri):java.util.Map {
        // registers=7, insnsUnits=102, instructions=55, tries=0
        // const-string: ""
        // const-string: "This isn't a hierarchical URI."
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: android.net.Uri.isOpaque():boolean
        // invoke: android.net.Uri.getEncodedQuery():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
