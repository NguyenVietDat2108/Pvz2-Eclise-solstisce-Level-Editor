package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzghx implements java.util.Iterator {
    private final java.util.ArrayDeque zza;
    private com.google.android.gms.internal.ads.zzges zzb;

    <init>(com.google.android.gms.internal.ads.zzgex, com.google.android.gms.internal.ads.zzghw):void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzghy
        // type-ref: com.google.android.gms.internal.ads.zzghy
        // type-ref: java.util.ArrayDeque
        // type-ref: com.google.android.gms.internal.ads.zzges
        // field-ref: com.google.android.gms.internal.ads.zzghx->zza:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzghx->zzb:com.google.android.gms.internal.ads.zzges
        // field-ref: com.google.android.gms.internal.ads.zzghx->zza:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzghx->zzb:com.google.android.gms.internal.ads.zzges
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzghy.zzf():int
        // invoke: java.util.ArrayDeque.<init>(int):void
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzghy.zzd(com.google.android.gms.internal.ads.zzghy):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzghx.zzb(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzges
    }
    private final zzb(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzges {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzghy
        // type-ref: com.google.android.gms.internal.ads.zzghy
        // type-ref: com.google.android.gms.internal.ads.zzges
        // field-ref: com.google.android.gms.internal.ads.zzghx->zza:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzghy.zzd(com.google.android.gms.internal.ads.zzghy):com.google.android.gms.internal.ads.zzgex
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzghx->zzb:com.google.android.gms.internal.ads.zzges
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzghx.zza():com.google.android.gms.internal.ads.zzges
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzges {
        // registers=4, insnsUnits=49, instructions=27, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzghy
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.ads.zzghx->zzb:com.google.android.gms.internal.ads.zzges
        // field-ref: com.google.android.gms.internal.ads.zzghx->zza:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzghx->zza:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzghx->zzb:com.google.android.gms.internal.ads.zzges
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.pop():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzghy.zzh(com.google.android.gms.internal.ads.zzghy):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzghx.zzb(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzges
        // invoke: com.google.android.gms.internal.ads.zzgex.zzr():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
