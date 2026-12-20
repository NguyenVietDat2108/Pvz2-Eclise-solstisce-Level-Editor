package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
class zzfmz implements java.util.Iterator {
    final java.util.Iterator zza;
    final java.util.Collection zzb;
    final com.google.android.gms.internal.ads.zzfna zzc;

    <init>(com.google.android.gms.internal.ads.zzfna):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzc:com.google.android.gms.internal.ads.zzfna
        // field-ref: com.google.android.gms.internal.ads.zzfna->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfna->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zza:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.listIterator():java.util.ListIterator
        // invoke: java.util.Collection.iterator():java.util.Iterator
    }
    <init>(com.google.android.gms.internal.ads.zzfna, java.util.Iterator):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzc:com.google.android.gms.internal.ads.zzfna
        // field-ref: com.google.android.gms.internal.ads.zzfna->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zza:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zza:java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfmz.zza():void
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zza:java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfmz.zza():void
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzc:com.google.android.gms.internal.ads.zzfna
        // field-ref: com.google.android.gms.internal.ads.zzfna->zze:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzc:com.google.android.gms.internal.ads.zzfna
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.internal.ads.zzfnd.zze(com.google.android.gms.internal.ads.zzfnd):int
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzf(com.google.android.gms.internal.ads.zzfnd, int):int
        // invoke: com.google.android.gms.internal.ads.zzfna.zzb():void
    }
    final zza():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzc:com.google.android.gms.internal.ads.zzfna
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzc:com.google.android.gms.internal.ads.zzfna
        // field-ref: com.google.android.gms.internal.ads.zzfna->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmz->zzb:java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzfna.zza():void
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
}
