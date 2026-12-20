package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class DataHolder$Builder {
    private final java.lang.String[] zaa;
    private final java.util.ArrayList zab;
    private final java.util.HashMap zac;

    <init>(java.lang.String[], java.lang.String, com.google.android.gms.common.data.zab):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.common.data.DataHolder$Builder->zaa:java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataHolder$Builder->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.DataHolder$Builder->zac:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    static zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder$Builder->zaa:java.lang.String[]
    }
    static zac(com.google.android.gms.common.data.DataHolder$Builder):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder$Builder->zab:java.util.ArrayList
    }
    public build(int):com.google.android.gms.common.data.DataHolder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle, com.google.android.gms.common.data.zab):void
    }
    public build(int, android.os.Bundle):com.google.android.gms.common.data.DataHolder {
        // registers=10, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle, int, com.google.android.gms.common.data.zab):void
    }
    public withRow(android.content.ContentValues):com.google.android.gms.common.data.DataHolder$Builder {
        // registers=5, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: android.content.ContentValues.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: android.content.ContentValues.valueSet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zaa(java.util.HashMap):com.google.android.gms.common.data.DataHolder$Builder
    }
    public zaa(java.util.HashMap):com.google.android.gms.common.data.DataHolder$Builder {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder$Builder->zab:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
