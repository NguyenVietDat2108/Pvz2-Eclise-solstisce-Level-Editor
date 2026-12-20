package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzkv implements java.util.Map$Entry {
    private java.util.Map$Entry zztf;

    private <init>(java.util.Map$Entry):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkv->zztf:java.util.Map$Entry
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.util.Map$Entry, com.google.android.gms.internal.drive.zzku):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzkv.<init>(java.util.Map$Entry):void
    }
    public final getKey():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzkv->zztf:java.util.Map$Entry
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
    }
    public final getValue():java.lang.Object {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkt
        // field-ref: com.google.android.gms.internal.drive.zzkv->zztf:java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkt.zzdp():com.google.android.gms.internal.drive.zzlq
    }
    public final setValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "LazyField now only used for MessageSet, and the value of MessageSet must be an instance of MessageLite"
        // type-ref: com.google.android.gms.internal.drive.zzlq
        // type-ref: com.google.android.gms.internal.drive.zzkt
        // type-ref: com.google.android.gms.internal.drive.zzlq
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzkv->zztf:java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkx.zzi(com.google.android.gms.internal.drive.zzlq):com.google.android.gms.internal.drive.zzlq
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzdq():com.google.android.gms.internal.drive.zzkt {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkt
        // field-ref: com.google.android.gms.internal.drive.zzkv->zztf:java.util.Map$Entry
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
}
