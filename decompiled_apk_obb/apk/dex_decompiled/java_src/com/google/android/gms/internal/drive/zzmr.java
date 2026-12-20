package com.google.android.gms.internal.drive;
// from classes2.dex
class zzmr extends java.util.AbstractSet {
    private final com.google.android.gms.internal.drive.zzmi zzvk;

    private <init>(com.google.android.gms.internal.drive.zzmi):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: java.util.AbstractSet.<init>():void
    }
    <init>(com.google.android.gms.internal.drive.zzmi, com.google.android.gms.internal.drive.zzmj):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzmr.<init>(com.google.android.gms.internal.drive.zzmi):void
    }
    public add(java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmr.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(java.lang.Comparable, java.lang.Object):java.lang.Object
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmi.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmq
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmq.<init>(com.google.android.gms.internal.drive.zzmi, com.google.android.gms.internal.drive.zzmj):void
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmr.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.remove(java.lang.Object):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmr->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmi.size():int
    }
}
