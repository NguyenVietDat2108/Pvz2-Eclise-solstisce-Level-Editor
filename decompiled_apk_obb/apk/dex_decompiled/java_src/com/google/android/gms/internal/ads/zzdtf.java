package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdtf {
    private final com.google.android.gms.internal.ads.zzdtc zza;
    private final java.util.concurrent.atomic.AtomicReference zzb;

    <init>(com.google.android.gms.internal.ads.zzdtc):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zza:com.google.android.gms.internal.ads.zzdtc
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    private final zze():com.google.android.gms.internal.ads.zzbvg {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // const-string: "Unexpected call to adapter creator."
        // type-ref: com.google.android.gms.internal.ads.zzbvg
        // type-ref: android.os.RemoteException
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.os.RemoteException.<init>():void
    }
    public final zza(com.google.android.gms.internal.ads.zzbvg):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
    }
    public final zzb(java.lang.String, org.json.JSONObject):com.google.android.gms.internal.ads.zzfbi {
        // registers=8, insnsUnits=138, instructions=69, tries=4
        // const-string: "com.google.ads.mediation.customevent.CustomEventAdapter"
        // const-string: "com.google.ads.mediation.admob.AdMobAdapter"
        // const-string: "com.google.ads.mediation.AdUrlAdapter"
        // const-string: "com.google.ads.mediation.admob.AdMobCustomTabsAdapter"
        // const-string: "com.google.android.gms.ads.mediation.customevent.CustomEventAdapter"
        // const-string: "class_name"
        // const-string: "Invalid custom event."
        // type-ref: com.google.android.gms.internal.ads.zzfbi
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.ads.mediation.AdUrlAdapter
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.android.gms.internal.ads.zzbye
        // type-ref: com.google.android.gms.internal.ads.zzfaw
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zza:com.google.android.gms.internal.ads.zzdtc
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.ads.mediation.admob.AdMobAdapter.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.ads.mediation.AdUrlAdapter.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbye.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: com.google.android.gms.internal.ads.zzdtf.zze():com.google.android.gms.internal.ads.zzbvg
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzc(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzb(java.lang.String):com.google.android.gms.internal.ads.zzbvj
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzd(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzb(java.lang.String):com.google.android.gms.internal.ads.zzbvj
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzb(java.lang.String):com.google.android.gms.internal.ads.zzbvj
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzb(java.lang.String):com.google.android.gms.internal.ads.zzbvj
        // invoke: com.google.android.gms.internal.ads.zzfbi.<init>(com.google.android.gms.internal.ads.zzbvj):void
        // invoke: com.google.android.gms.internal.ads.zzdtc.zza(java.lang.String, com.google.android.gms.internal.ads.zzfbi):void
        // invoke: com.google.android.gms.internal.ads.zzfaw.<init>(java.lang.Throwable):void
    }
    public final zzc(java.lang.String):com.google.android.gms.internal.ads.zzbxn {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zza:com.google.android.gms.internal.ads.zzdtc
        // invoke: com.google.android.gms.internal.ads.zzdtf.zze():com.google.android.gms.internal.ads.zzbvg
        // invoke: com.google.android.gms.internal.ads.zzbvg.zzf(java.lang.String):com.google.android.gms.internal.ads.zzbxn
        // invoke: com.google.android.gms.internal.ads.zzdtc.zzb(java.lang.String, com.google.android.gms.internal.ads.zzbxn):void
    }
    public final zzd():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdtf->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
}
