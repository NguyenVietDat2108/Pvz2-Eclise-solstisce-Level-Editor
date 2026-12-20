package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzali implements java.lang.Runnable {
    private final java.util.concurrent.CopyOnWriteArraySet zza;
    private final int zzb;
    private final com.google.android.gms.internal.ads.zzalj zzc;

    <init>(java.util.concurrent.CopyOnWriteArraySet, int, com.google.android.gms.internal.ads.zzalj):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzali->zza:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.android.gms.internal.ads.zzali->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzali->zzc:com.google.android.gms.internal.ads.zzalj
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzall
        // field-ref: com.google.android.gms.internal.ads.zzali->zza:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.google.android.gms.internal.ads.zzali->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzali->zzc:com.google.android.gms.internal.ads.zzalj
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzall.zzb(int, com.google.android.gms.internal.ads.zzalj):void
    }
}
