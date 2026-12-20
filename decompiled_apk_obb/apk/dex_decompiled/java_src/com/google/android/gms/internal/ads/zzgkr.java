package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgkr extends java.util.AbstractList {
    private static final com.google.android.gms.internal.ads.zzgks zzc;
    final java.util.List zza;
    final java.util.Iterator zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgkr
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzc:com.google.android.gms.internal.ads.zzgks
        // invoke: com.google.android.gms.internal.ads.zzgks.zzb(java.lang.Class):com.google.android.gms.internal.ads.zzgks
    }
    public <init>(java.util.List, java.util.Iterator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // invoke: java.util.AbstractList.<init>():void
    }
    public final get(int):java.lang.Object {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzgkr.get(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgkq
        // invoke: com.google.android.gms.internal.ads.zzgkq.<init>(com.google.android.gms.internal.ads.zzgkr):void
    }
    public final size():int {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // const-string: "potentially expensive size() call"
        // const-string: "blowup running"
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzc:com.google.android.gms.internal.ads.zzgks
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zzb:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzgkr->zza:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzgks.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgks.zza(java.lang.String):void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
    }
}
