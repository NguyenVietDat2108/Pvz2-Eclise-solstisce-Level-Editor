package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzgkq implements java.util.Iterator {
    int zza;
    final com.google.android.gms.internal.ads.zzgkr zzb;

    <init>(com.google.android.gms.internal.ads.zzgkr):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zzb:com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zza:int
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zzb:com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zzb:com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // invoke: java.util.List.size():int
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zzb:com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zzb:com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgkq->zzb:com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzgkq.next():java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
