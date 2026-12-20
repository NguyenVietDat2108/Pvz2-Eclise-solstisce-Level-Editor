package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzgii extends java.util.AbstractSet {
    final com.google.android.gms.internal.ads.zzgik zza;

    <init>(com.google.android.gms.internal.ads.zzgik, com.google.android.gms.internal.ads.zzgij):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: java.util.AbstractSet.<init>():void
    }
    public final add(java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: com.google.android.gms.internal.ads.zzgii.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgik.zzh(java.lang.Comparable, java.lang.Object):java.lang.Object
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: com.google.android.gms.internal.ads.zzgik.clear():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgik.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final iterator():java.util.Iterator {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgih
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: com.google.android.gms.internal.ads.zzgih.<init>(com.google.android.gms.internal.ads.zzgik, com.google.android.gms.internal.ads.zzgij):void
    }
    public final remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: com.google.android.gms.internal.ads.zzgii.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgik.remove(java.lang.Object):java.lang.Object
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgii->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: com.google.android.gms.internal.ads.zzgik.size():int
    }
}
