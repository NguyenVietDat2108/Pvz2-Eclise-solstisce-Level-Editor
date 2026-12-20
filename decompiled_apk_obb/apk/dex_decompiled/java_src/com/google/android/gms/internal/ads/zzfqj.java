package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzfqj implements java.util.Iterator {
    final java.util.Iterator zzb;

    <init>(java.util.Iterator):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqj->zzb:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqj->zzb:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqj->zzb:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqj.zza(java.lang.Object):java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqj->zzb:java.util.Iterator
        // invoke: java.util.Iterator.remove():void
    }
    abstract zza(java.lang.Object):java.lang.Object {
    }
}
