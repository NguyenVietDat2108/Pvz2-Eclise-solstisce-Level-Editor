package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzkw implements java.util.Iterator {
    private java.util.Iterator zztg;

    public <init>(java.util.Iterator):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkw->zztg:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkw->zztg:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.internal.drive.zzkt
        // type-ref: com.google.android.gms.internal.drive.zzkv
        // field-ref: com.google.android.gms.internal.drive.zzkw->zztg:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkv.<init>(java.util.Map$Entry, com.google.android.gms.internal.drive.zzku):void
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkw->zztg:java.util.Iterator
        // invoke: java.util.Iterator.remove():void
    }
}
