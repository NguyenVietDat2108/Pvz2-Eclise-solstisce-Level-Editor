package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzffb {
    private final java.util.HashMap zza;
    private final com.google.android.gms.internal.ads.zzffh zzb;

    private <init>():void {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: "new_csi"
        // const-string: "1"
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.ads.zzffh
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zzb:com.google.android.gms.internal.ads.zzffh
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.internal.ads.zzffh.<init>(com.google.android.gms.common.util.Clock):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static zza(java.lang.String):com.google.android.gms.internal.ads.zzffb {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "action"
        // type-ref: com.google.android.gms.internal.ads.zzffb
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // invoke: com.google.android.gms.internal.ads.zzffb.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static zzb(java.lang.String):com.google.android.gms.internal.ads.zzffb {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "request_id"
        // type-ref: com.google.android.gms.internal.ads.zzffb
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // invoke: com.google.android.gms.internal.ads.zzffb.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzd(java.lang.String):com.google.android.gms.internal.ads.zzffb {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzffb->zzb:com.google.android.gms.internal.ads.zzffh
        // invoke: com.google.android.gms.internal.ads.zzffh.zza(java.lang.String):void
    }
    public final zze(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzffb->zzb:com.google.android.gms.internal.ads.zzffh
        // invoke: com.google.android.gms.internal.ads.zzffh.zzb(java.lang.String, java.lang.String):void
    }
    public final zzf(android.os.Bundle):com.google.android.gms.internal.ads.zzffb {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // const-string: "cnt"
        // const-string: "network_coarse"
        // const-string: "gnt"
        // const-string: "network_fine"
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzg(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzcgi):com.google.android.gms.internal.ads.zzffb {
        // registers=6, insnsUnits=194, instructions=88, tries=0
        // const-string: "ad_format"
        // const-string: "unknown"
        // const-string: "app_open_ad"
        // const-string: "0"
        // const-string: "1"
        // const-string: "as"
        // const-string: "rewarded"
        // const-string: "native_advanced"
        // const-string: "native_express"
        // const-string: "interstitial"
        // const-string: "banner"
        // const-string: "scar"
        // const-string: "ragent"
        // const-string: "rtype"
        // type-ref: com.google.android.gms.internal.ads.zzezz
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfal->zzb:com.google.android.gms.internal.ads.zzfak
        // field-ref: com.google.android.gms.internal.ads.zzfak->zzb:com.google.android.gms.internal.ads.zzfac
        // field-ref: com.google.android.gms.internal.ads.zzfak->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzfak->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfl:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // invoke: com.google.android.gms.internal.ads.zzffb.zzh(com.google.android.gms.internal.ads.zzfac):com.google.android.gms.internal.ads.zzffb
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgi.zzj():boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zze.zza(com.google.android.gms.internal.ads.zzfal):boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zze.zzb(com.google.android.gms.internal.ads.zzfal):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zze.zzc(com.google.android.gms.internal.ads.zzfal):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzh(com.google.android.gms.internal.ads.zzfac):com.google.android.gms.internal.ads.zzffb {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "gqi"
        // field-ref: com.google.android.gms.internal.ads.zzfac->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzfac->zzb:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzi(com.google.android.gms.internal.ads.zzezz):com.google.android.gms.internal.ads.zzffb {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "aai"
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzw:java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzj():java.util.Map {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.ads.zzffg
        // field-ref: com.google.android.gms.internal.ads.zzffb->zza:java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzffb->zzb:com.google.android.gms.internal.ads.zzffh
        // field-ref: com.google.android.gms.internal.ads.zzffg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffg->zzb:java.lang.String
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzffh.zzc():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
