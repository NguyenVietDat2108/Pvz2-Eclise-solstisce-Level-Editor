package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfbj {
    private final java.util.Deque zza;
    private final java.util.concurrent.Callable zzb;
    private final com.google.android.gms.internal.ads.zzfsn zzc;

    public <init>(java.util.concurrent.Callable, com.google.android.gms.internal.ads.zzfsn):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zza:java.util.Deque
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zzb:java.util.concurrent.Callable
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zzc:com.google.android.gms.internal.ads.zzfsn
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingDeque.<init>():void
    }
    public final zza(int):void {
        // registers=6, insnsUnits=34, instructions=22, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zza:java.util.Deque
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zza:java.util.Deque
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zzc:com.google.android.gms.internal.ads.zzfsn
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zzb:java.util.concurrent.Callable
        // invoke: java.util.Deque.size():int
        // invoke: com.google.android.gms.internal.ads.zzfsn.zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.Deque.add(java.lang.Object):boolean
    }
    public final zzb():com.google.android.gms.internal.ads.zzfsm {
        // registers=2, insnsUnits=18, instructions=12, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zza:java.util.Deque
        // invoke: com.google.android.gms.internal.ads.zzfbj.zza(int):void
        // invoke: java.util.Deque.poll():java.lang.Object
    }
    public final zzc(com.google.android.gms.internal.ads.zzfsm):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfbj->zza:java.util.Deque
        // invoke: java.util.Deque.addFirst(java.lang.Object):void
    }
}
