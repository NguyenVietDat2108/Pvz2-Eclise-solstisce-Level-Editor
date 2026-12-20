package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
abstract class zzfle implements java.util.Iterator {
    private java.lang.Object zza;
    private int zzb;

    protected <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=6, insnsUnits=42, instructions=26, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfle->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
        // invoke: com.google.android.gms.internal.ads.zzfle.zza():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfle->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfle->zza:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfle.hasNext():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    protected abstract zza():java.lang.Object {
    }
    protected final zzb():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfle->zzb:int
    }
}
