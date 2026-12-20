package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class FreezableUtils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static freeze(java.util.ArrayList):java.util.ArrayList {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.data.Freezable
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.data.Freezable.freeze():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static freeze(com.google.android.gms.common.data.Freezable[]):java.util.ArrayList {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.common.data.Freezable.freeze():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static freezeIterable(java.lang.Iterable):java.util.ArrayList {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.data.Freezable
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.Freezable.freeze():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
