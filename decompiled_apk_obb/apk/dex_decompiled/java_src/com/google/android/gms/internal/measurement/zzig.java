package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public abstract class zzig implements com.google.android.gms.internal.measurement.zzlb {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzig.zzaq():com.google.android.gms.internal.measurement.zzig
    }
    public abstract zzaq():com.google.android.gms.internal.measurement.zzig {
    }
    protected abstract zzar(com.google.android.gms.internal.measurement.zzih):com.google.android.gms.internal.measurement.zzig {
    }
    public zzas(byte[], int, int):com.google.android.gms.internal.measurement.zzig {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public zzat(byte[], int, int, com.google.android.gms.internal.measurement.zzjj):com.google.android.gms.internal.measurement.zzig {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
    public final zzau(com.google.android.gms.internal.measurement.zzlc):com.google.android.gms.internal.measurement.zzlb {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // const-string: "mergeFrom(MessageLite) can only merge messages of the same type."
        // type-ref: com.google.android.gms.internal.measurement.zzih
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.measurement.zzig.zzbL():com.google.android.gms.internal.measurement.zzlc
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzig.zzar(com.google.android.gms.internal.measurement.zzih):com.google.android.gms.internal.measurement.zzig
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzav(byte[]):com.google.android.gms.internal.measurement.zzlb {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzig.zzas(byte[], int, int):com.google.android.gms.internal.measurement.zzig
    }
    public final zzaw(byte[], com.google.android.gms.internal.measurement.zzjj):com.google.android.gms.internal.measurement.zzlb {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzig.zzat(byte[], int, int, com.google.android.gms.internal.measurement.zzjj):com.google.android.gms.internal.measurement.zzig
    }
}
