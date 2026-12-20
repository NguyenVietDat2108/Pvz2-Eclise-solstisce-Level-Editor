package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfa {
    public final int zza;
    public final com.google.android.gms.internal.ads.zzhf zzb;
    private final java.util.concurrent.CopyOnWriteArrayList zzc;

    public <init>():void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfa.<init>(java.util.concurrent.CopyOnWriteArrayList, int, com.google.android.gms.internal.ads.zzhf):void
    }
    private <init>(java.util.concurrent.CopyOnWriteArrayList, int, com.google.android.gms.internal.ads.zzhf):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfa->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzfa->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfa->zzb:com.google.android.gms.internal.ads.zzhf
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(int, com.google.android.gms.internal.ads.zzhf):com.google.android.gms.internal.ads.zzfa {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfa
        // field-ref: com.google.android.gms.internal.ads.zzfa->zzc:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.google.android.gms.internal.ads.zzfa.<init>(java.util.concurrent.CopyOnWriteArrayList, int, com.google.android.gms.internal.ads.zzhf):void
    }
    public final zzb(android.os.Handler, com.google.android.gms.internal.ads.zzfb):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzez
        // field-ref: com.google.android.gms.internal.ads.zzfa->zzc:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.google.android.gms.internal.ads.zzez.<init>(android.os.Handler, com.google.android.gms.internal.ads.zzfb):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public final zzc(com.google.android.gms.internal.ads.zzfb):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzez
        // field-ref: com.google.android.gms.internal.ads.zzfa->zzc:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.google.android.gms.internal.ads.zzez->zzb:com.google.android.gms.internal.ads.zzfb
        // field-ref: com.google.android.gms.internal.ads.zzfa->zzc:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
}
