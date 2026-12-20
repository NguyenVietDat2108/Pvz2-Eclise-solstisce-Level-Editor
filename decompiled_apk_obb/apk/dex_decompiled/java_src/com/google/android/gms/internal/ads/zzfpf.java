package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
class zzfpf extends com.google.android.gms.internal.ads.zzfqg {
    final java.util.Map zzd;

    <init>(java.util.Map):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfqg.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.clear():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfpc
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfpc.<init>(java.util.Iterator):void
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfpf.contains(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.size():int
    }
}
