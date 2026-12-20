package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfms implements java.util.Iterator {
    java.util.Map$Entry zza;
    final java.util.Iterator zzb;
    final com.google.android.gms.internal.ads.zzfmt zzc;

    <init>(com.google.android.gms.internal.ads.zzfmt, java.util.Iterator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfms->zzc:com.google.android.gms.internal.ads.zzfmt
        // field-ref: com.google.android.gms.internal.ads.zzfms->zzb:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfms->zzb:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfms->zzb:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfms->zza:java.util.Map$Entry
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
    }
    public final remove():void {
        // registers=5, insnsUnits=48, instructions=25, tries=0
        // const-string: "no calls to next() since the last call to remove()"
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfms->zza:java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfms->zza:java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfms->zzb:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfms->zzc:com.google.android.gms.internal.ads.zzfmt
        // field-ref: com.google.android.gms.internal.ads.zzfmt->zza:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfms->zza:java.util.Map$Entry
        // invoke: com.google.android.gms.internal.ads.zzflx.zzb(boolean, java.lang.Object):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.internal.ads.zzfnd.zze(com.google.android.gms.internal.ads.zzfnd):int
        // invoke: java.util.Collection.size():int
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzf(com.google.android.gms.internal.ads.zzfnd, int):int
        // invoke: java.util.Collection.clear():void
    }
}
