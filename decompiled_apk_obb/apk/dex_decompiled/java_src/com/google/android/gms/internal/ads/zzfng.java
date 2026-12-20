package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfng implements com.google.android.gms.internal.ads.zzfpj {
    private java.util.Set zza;
    private java.util.Collection zzb;
    private java.util.Map zzc;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfpj
        // type-ref: com.google.android.gms.internal.ads.zzfpj
        // invoke: com.google.android.gms.internal.ads.zzfpj.zzu():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfpj.zzu():java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfng.zzu():java.util.Map
        // invoke: java.util.Map.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfng.zzu():java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public zzh(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    abstract zzk():java.util.Set {
    }
    abstract zzn():java.util.Collection {
    }
    zzo():java.util.Iterator {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    abstract zzp():java.util.Map {
    }
    public zzr(java.lang.Object):boolean {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzfng.zzu():java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
    }
    public final zzs():java.util.Set {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfng->zza:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzfng->zza:java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzfng.zzk():java.util.Set
    }
    public zzt():java.util.Collection {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfng->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfng->zzb:java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzfng.zzn():java.util.Collection
    }
    public zzu():java.util.Map {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfng->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfng->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfng.zzp():java.util.Map
    }
}
