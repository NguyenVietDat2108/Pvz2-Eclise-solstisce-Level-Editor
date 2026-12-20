package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
class zzfmt extends com.google.android.gms.internal.ads.zzfpf {
    final com.google.android.gms.internal.ads.zzfnd zza;

    <init>(com.google.android.gms.internal.ads.zzfnd, java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmt->zza:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfpf.<init>(java.util.Map):void
    }
    public final clear():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfpf.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfox.zzb(java.util.Iterator):void
    }
    public final containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.containsAll(java.util.Collection):boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.hashCode():int
    }
    public final iterator():java.util.Iterator {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfms
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfms.<init>(com.google.android.gms.internal.ads.zzfmt, java.util.Iterator):void
    }
    public final remove(java.lang.Object):boolean {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfmt->zza:com.google.android.gms.internal.ads.zzfnd
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.clear():void
        // invoke: com.google.android.gms.internal.ads.zzfnd.zze(com.google.android.gms.internal.ads.zzfnd):int
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzf(com.google.android.gms.internal.ads.zzfnd, int):int
    }
}
