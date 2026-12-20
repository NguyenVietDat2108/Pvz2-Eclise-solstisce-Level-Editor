package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbwj implements com.google.android.gms.ads.mediation.NativeMediationAdRequest {
    private final java.util.Date zza;
    private final int zzb;
    private final java.util.Set zzc;
    private final boolean zzd;
    private final android.location.Location zze;
    private final int zzf;
    private final com.google.android.gms.internal.ads.zzblv zzg;
    private final java.util.List zzh;
    private final boolean zzi;
    private final java.util.Map zzj;
    private final java.lang.String zzk;

    public <init>(java.util.Date, int, java.util.Set, android.location.Location, boolean, int, com.google.android.gms.internal.ads.zzblv, java.util.List, boolean, int, java.lang.String):void {
        // registers=12, insnsUnits=125, instructions=64, tries=0
        // const-string: "custom:"
        // const-string: ":"
        // const-string: "true"
        // const-string: "false"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zza:java.util.Date
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzc:java.util.Set
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zze:android.location.Location
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzg:com.google.android.gms.internal.ads.zzblv
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzk:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzj:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzj:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzj:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzh:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final getAdVolume():float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbhs.zze():com.google.android.gms.internal.ads.zzbhs
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzh():float
    }
    public final getBirthday():java.util.Date {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zza:java.util.Date
    }
    public final getGender():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzb:int
    }
    public final getKeywords():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzc:java.util.Set
    }
    public final getLocation():android.location.Location {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zze:android.location.Location
    }
    public final getNativeAdOptions():com.google.android.gms.ads.formats.NativeAdOptions {
        // registers=5, insnsUnits=73, instructions=35, tries=0
        // type-ref: com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // type-ref: com.google.android.gms.ads.VideoOptions
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzg:com.google.android.gms.internal.ads.zzblv
        // field-ref: com.google.android.gms.internal.ads.zzblv->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzf:com.google.android.gms.internal.ads.zzbis
        // field-ref: com.google.android.gms.internal.ads.zzblv->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzblv->zzd:boolean
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.<init>():void
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.build():com.google.android.gms.ads.formats.NativeAdOptions
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setRequestCustomMuteThisAd(boolean):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setMediaAspectRatio(int):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.VideoOptions.<init>(com.google.android.gms.internal.ads.zzbis):void
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setVideoOptions(com.google.android.gms.ads.VideoOptions):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setAdChoicesPlacement(int):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setReturnUrlsForImageAssets(boolean):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setImageOrientation(int):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.setRequestMultipleImages(boolean):com.google.android.gms.ads.formats.NativeAdOptions$Builder
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.build():com.google.android.gms.ads.formats.NativeAdOptions
    }
    public final getNativeAdRequestOptions():com.google.android.gms.ads.nativead.NativeAdOptions {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzg:com.google.android.gms.internal.ads.zzblv
        // invoke: com.google.android.gms.internal.ads.zzblv.zza(com.google.android.gms.internal.ads.zzblv):com.google.android.gms.ads.nativead.NativeAdOptions
    }
    public final isAdMuted():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbhs.zze():com.google.android.gms.internal.ads.zzbhs
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzj():boolean
    }
    public final isDesignedForFamilies():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzi:boolean
    }
    public final isTesting():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzd:boolean
    }
    public final isUnifiedNativeAdRequested():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // const-string: "6"
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzh:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public final taggedForChildDirectedTreatment():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzf:int
    }
    public final zza():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // const-string: "3"
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzh:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public final zzb():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwj->zzj:java.util.Map
    }
}
