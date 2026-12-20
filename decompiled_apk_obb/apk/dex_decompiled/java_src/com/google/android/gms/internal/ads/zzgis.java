package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzgis implements java.util.Iterator {
    final java.util.Iterator zza;
    final com.google.android.gms.internal.ads.zzgit zzb;

    <init>(com.google.android.gms.internal.ads.zzgit):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgis->zzb:com.google.android.gms.internal.ads.zzgit
        // field-ref: com.google.android.gms.internal.ads.zzgis->zza:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgit.zza(com.google.android.gms.internal.ads.zzgit):com.google.android.gms.internal.ads.zzggs
        // invoke: com.google.android.gms.internal.ads.zzggs.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgis->zza:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgis->zza:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
