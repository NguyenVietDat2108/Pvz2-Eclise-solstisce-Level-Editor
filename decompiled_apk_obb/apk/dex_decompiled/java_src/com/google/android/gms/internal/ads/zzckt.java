package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzckt implements java.lang.Iterable {
    private final java.util.List zza;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzckt->zza:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckt->zza:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
    }
    public final zza(com.google.android.gms.internal.ads.zzcjb):boolean {
        // registers=6, insnsUnits=61, instructions=32, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzcks
        // type-ref: com.google.android.gms.internal.ads.zzcks
        // field-ref: com.google.android.gms.internal.ads.zzcks->zza:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzcks->zzb:com.google.android.gms.internal.ads.zzcla
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzckt.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcla.zzm():void
    }
    final zzb(com.google.android.gms.internal.ads.zzcjb):com.google.android.gms.internal.ads.zzcks {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcks
        // field-ref: com.google.android.gms.internal.ads.zzcks->zza:com.google.android.gms.internal.ads.zzcjb
        // invoke: com.google.android.gms.internal.ads.zzckt.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final zzc(com.google.android.gms.internal.ads.zzcks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckt->zza:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzd(com.google.android.gms.internal.ads.zzcks):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckt->zza:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
}
