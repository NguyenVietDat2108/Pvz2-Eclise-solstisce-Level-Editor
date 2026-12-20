package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfph extends java.util.AbstractMap {
    private java.util.Set zza;
    private java.util.Set zzb;
    private java.util.Collection zzc;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractMap.<init>():void
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfph->zza:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzfph->zza:java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzfph.zza():java.util.Set
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfph->zzb:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzfph->zzb:java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzfph.zzh():java.util.Set
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfpg
        // field-ref: com.google.android.gms.internal.ads.zzfph->zzc:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfph->zzc:java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzfpg.<init>(java.util.Map):void
    }
    abstract zza():java.util.Set {
    }
    zzh():java.util.Set {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfpf
        // invoke: com.google.android.gms.internal.ads.zzfpf.<init>(java.util.Map):void
    }
}
