package com.google.android.gms.ads.internal;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzr {
    private final android.content.Context zza;
    private final java.lang.String zzb;
    private final java.util.Map zzc;
    private java.lang.String zzd;
    private java.lang.String zze;
    private final java.lang.String zzf;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=96, instructions=47, tries=1
        // const-string: "-"
        // const-string: "Unable to get package version name for reporting"
        // const-string: "-missing"
        // type-ref: java.util.TreeMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.ads.internal.zzr->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzr->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzr->zzc:java.util.Map
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzr->zzf:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.util.TreeMap.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzr->zze:java.lang.String
    }
    public final zzb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzr->zzd:java.lang.String
    }
    public final zzc():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzr->zzb:java.lang.String
    }
    public final zzd():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzr->zzf:java.lang.String
    }
    public final zze():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.zzr->zzc:java.util.Map
    }
    public final zzf(com.google.android.gms.internal.ads.zzbdg, com.google.android.gms.internal.ads.zzcgz):void {
        // registers=8, insnsUnits=172, instructions=88, tries=1
        // const-string: "csa_"
        // const-string: "SDKVersion"
        // const-string: "Flag gads:afs:csa_tcf_data_to_collect not a valid JSON array"
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdg->zzj:com.google.android.gms.internal.ads.zzbio
        // field-ref: com.google.android.gms.internal.ads.zzbio->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzr->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdg->zzm:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbkp->zzc:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.ads.internal.zzr->zze:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.zzr->zzc:java.util.Map
        // field-ref: com.google.android.gms.ads.internal.zzr->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbkp->zza:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.internal.ads.zzbkp->zzb:com.google.android.gms.internal.ads.zzbkn
        // field-ref: com.google.android.gms.ads.internal.zzr->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.zzr->zzc:java.util.Map
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzerv.zzb(android.content.Context, org.json.JSONArray):android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
}
