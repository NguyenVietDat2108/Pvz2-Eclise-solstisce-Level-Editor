package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzfnn implements java.util.Iterator {
    int zzb;
    int zzc;
    int zzd;
    final com.google.android.gms.internal.ads.zzfns zze;

    <init>(com.google.android.gms.internal.ads.zzfns, com.google.android.gms.internal.ads.zzfnq):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zze:com.google.android.gms.internal.ads.zzfns
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfns.zzb(com.google.android.gms.internal.ads.zzfns):int
        // invoke: com.google.android.gms.internal.ads.zzfns.zzm():int
    }
    private final zzb():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zze:com.google.android.gms.internal.ads.zzfns
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzb:int
        // invoke: com.google.android.gms.internal.ads.zzfns.zzb(com.google.android.gms.internal.ads.zzfns):int
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
    }
    public final next():java.lang.Object {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zze:com.google.android.gms.internal.ads.zzfns
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzfnn.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzfnn.hasNext():boolean
        // invoke: com.google.android.gms.internal.ads.zzfnn.zza(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfns.zzn(int):int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final remove():void {
        // registers=3, insnsUnits=41, instructions=22, tries=0
        // const-string: "no calls to next() since the last call to remove()"
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zze:com.google.android.gms.internal.ads.zzfns
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfnn->zzd:int
        // invoke: com.google.android.gms.internal.ads.zzfnn.zzb():void
        // invoke: com.google.android.gms.internal.ads.zzflx.zzb(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfns.zzs(com.google.android.gms.internal.ads.zzfns, int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfns.remove(java.lang.Object):java.lang.Object
    }
    abstract zza(int):java.lang.Object {
    }
}
