package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzmk implements java.util.Iterator {
    private int pos;
    private java.util.Iterator zzvj;
    private final com.google.android.gms.internal.drive.zzmi zzvk;

    private <init>(com.google.android.gms.internal.drive.zzmi):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmk->pos:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.size():int
    }
    <init>(com.google.android.gms.internal.drive.zzmi, com.google.android.gms.internal.drive.zzmj):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzmk.<init>(com.google.android.gms.internal.drive.zzmi):void
    }
    private final zzew():java.util.Iterator {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvj:java.util.Iterator
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvj:java.util.Iterator
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvj:java.util.Iterator
        // invoke: com.google.android.gms.internal.drive.zzmi.zzd(com.google.android.gms.internal.drive.zzmi):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmk->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.drive.zzmk.zzew():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmk->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmk->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmk->pos:int
        // invoke: com.google.android.gms.internal.drive.zzmk.zzew():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: com.google.android.gms.internal.drive.zzmk.zzew():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
