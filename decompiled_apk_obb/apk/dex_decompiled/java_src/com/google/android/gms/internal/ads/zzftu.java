package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzftu {
    private final java.lang.Class zza;
    private final java.util.Map zzb;
    private final java.lang.Class zzc;

    protected <init>(java.lang.Class, com.google.android.gms.internal.ads.zzftt[]):void {
        // registers=7, insnsUnits=87, instructions=44, tries=0
        // const-string: "KeyTypeManager constructed with duplicate factories for primitive "
        // type-ref: java.util.HashMap
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzftu->zza:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzftu->zzc:java.lang.Class
        // field-ref: com.google.android.gms.internal.ads.zzftu->zzb:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzftt.zza():java.lang.Class
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzftt.zza():java.lang.Class
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzftt.zza():java.lang.Class
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftt.zza():java.lang.Class
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public final zza():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzftu->zza:java.lang.Class
    }
    public abstract zzb():java.lang.String {
    }
    public abstract zzc(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzghi {
    }
    public abstract zzd(com.google.android.gms.internal.ads.zzghi):void {
    }
    public final zze(com.google.android.gms.internal.ads.zzghi, java.lang.Class):java.lang.Object {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "Requested primitive class "
        // const-string: " not supported."
        // type-ref: com.google.android.gms.internal.ads.zzftt
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzftu->zzb:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftt.zzb(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzf():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzftu->zzb:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
    }
    final zzg():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzftu->zzc:java.lang.Class
    }
    public zzh():com.google.android.gms.internal.ads.zzfts {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Creating keys is not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public abstract zzi():int {
    }
    public zzj():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
