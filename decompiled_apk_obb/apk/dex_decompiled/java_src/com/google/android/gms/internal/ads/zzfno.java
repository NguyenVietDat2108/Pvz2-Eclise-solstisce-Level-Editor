package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfno extends java.util.AbstractSet {
    final com.google.android.gms.internal.ads.zzfns zza;

    <init>(com.google.android.gms.internal.ads.zzfns):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // invoke: java.util.AbstractSet.<init>():void
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // invoke: com.google.android.gms.internal.ads.zzfns.clear():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // invoke: com.google.android.gms.internal.ads.zzfns.containsKey(java.lang.Object):boolean
    }
    public final iterator():java.util.Iterator {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfnj
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // invoke: com.google.android.gms.internal.ads.zzfns.zzg():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfnj.<init>(com.google.android.gms.internal.ads.zzfns):void
    }
    public final remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // invoke: com.google.android.gms.internal.ads.zzfns.zzg():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfns.zzk(com.google.android.gms.internal.ads.zzfns, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfns.zza():java.lang.Object
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfno->zza:com.google.android.gms.internal.ads.zzfns
        // invoke: com.google.android.gms.internal.ads.zzfns.size():int
    }
}
