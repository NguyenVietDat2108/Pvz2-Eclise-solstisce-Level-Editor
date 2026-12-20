package com.google.android.gms.internal.drive;
// from classes2.dex
final class zznc implements java.util.Iterator {
    private final com.google.android.gms.internal.drive.zzna zzvw;
    private java.util.Iterator zzvx;

    <init>(com.google.android.gms.internal.drive.zzna):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznc->zzvw:com.google.android.gms.internal.drive.zzna
        // field-ref: com.google.android.gms.internal.drive.zznc->zzvx:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzna.zza(com.google.android.gms.internal.drive.zzna):com.google.android.gms.internal.drive.zzkz
        // invoke: com.google.android.gms.internal.drive.zzkz.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zznc->zzvx:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zznc->zzvx:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
