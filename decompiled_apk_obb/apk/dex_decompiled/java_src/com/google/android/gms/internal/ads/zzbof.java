package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbof extends com.google.android.gms.ads.formats.UnifiedNativeAd {
    private final com.google.android.gms.internal.ads.zzboe zza;
    private final java.util.List zzb;
    private final com.google.android.gms.internal.ads.zzbmi zzc;
    private final com.google.android.gms.ads.VideoController zzd;
    private final com.google.android.gms.ads.formats.NativeAd$AdChoicesInfo zze;
    private final java.util.List zzf;

    public <init>(com.google.android.gms.internal.ads.zzboe):void {
        // registers=7, insnsUnits=195, instructions=99, tries=4
        // const-string: ""
        // const-string: "com.google.android.gms.ads.internal.formats.client.INativeAdImage"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.ads.VideoController
        // type-ref: java.util.ArrayList
        // type-ref: android.os.IBinder
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.internal.ads.zzbmh
        // type-ref: com.google.android.gms.internal.ads.zzbmh
        // type-ref: com.google.android.gms.internal.ads.zzbmf
        // type-ref: com.google.android.gms.internal.ads.zzbmi
        // type-ref: android.os.IBinder
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.internal.ads.zzbgn
        // type-ref: com.google.android.gms.internal.ads.zzbmi
        // type-ref: com.google.android.gms.internal.ads.zzbma
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzd:com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzc:com.google.android.gms.internal.ads.zzbmi
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zze:com.google.android.gms.ads.formats.NativeAd$AdChoicesInfo
        // invoke: com.google.android.gms.ads.formats.UnifiedNativeAd.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.ads.VideoController.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzf():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbmf.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.ads.zzbmi.<init>(com.google.android.gms.internal.ads.zzbmh):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzz():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbgl.zzb(android.os.IBinder):com.google.android.gms.internal.ads.zzbgm
        // invoke: com.google.android.gms.internal.ads.zzbgn.<init>(com.google.android.gms.internal.ads.zzbgm):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzh():com.google.android.gms.internal.ads.zzbmh
        // invoke: com.google.android.gms.internal.ads.zzbmi.<init>(com.google.android.gms.internal.ads.zzbmh):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzq():com.google.android.gms.internal.ads.zzblz
        // invoke: com.google.android.gms.internal.ads.zzboe.zzq():com.google.android.gms.internal.ads.zzblz
        // invoke: com.google.android.gms.internal.ads.zzbma.<init>(com.google.android.gms.internal.ads.zzblz):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final cancelUnconfirmedClick():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "Failed to cancelUnconfirmedClick"
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzy():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final destroy():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzp():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final enableCustomClickGesture():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzD():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getAdChoicesInfo():com.google.android.gms.ads.formats.NativeAd$AdChoicesInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbof->zze:com.google.android.gms.ads.formats.NativeAd$AdChoicesInfo
    }
    public final getAdvertiser():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzj():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getBody():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzg():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getCallToAction():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzi():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getExtras():android.os.Bundle {
        // registers=3, insnsUnits=21, instructions=11, tries=1
        // const-string: ""
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzw():android.os.Bundle
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: android.os.Bundle.<init>():void
    }
    public final getHeadline():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zze():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getIcon():com.google.android.gms.ads.formats.NativeAd$Image {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzc:com.google.android.gms.internal.ads.zzbmi
    }
    public final getImages():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzb:java.util.List
    }
    public final getMediaContent():com.google.android.gms.ads.MediaContent {
        // registers=3, insnsUnits=28, instructions=15, tries=1
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzbhw
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzF():com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzboe.zzF():com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbhw.<init>(com.google.android.gms.internal.ads.zzbme):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getMediationAdapterClassName():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzo():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getMuteThisAdReasons():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzf:java.util.List
    }
    public final getPrice():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzm():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getResponseInfo():com.google.android.gms.ads.ResponseInfo {
        // registers=3, insnsUnits=19, instructions=11, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzH():com.google.android.gms.internal.ads.zzbgz
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.ResponseInfo.zzb(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo
    }
    public final getStarRating():java.lang.Double {
        // registers=7, insnsUnits=26, instructions=15, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzk():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getStore():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzl():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getVideoController():com.google.android.gms.ads.VideoController {
        // registers=3, insnsUnits=29, instructions=15, tries=1
        // const-string: "Exception occurred while getting video controller"
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzd:com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zzd:com.google.android.gms.ads.VideoController
        // invoke: com.google.android.gms.internal.ads.zzboe.zzn():com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzboe.zzn():com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.ads.VideoController.zza(com.google.android.gms.internal.ads.zzbhc):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final isCustomClickGestureEnabled():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzG():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final isCustomMuteThisAdEnabled():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzA():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final muteThisAd(com.google.android.gms.ads.MuteThisAdReason):void {
        // registers=4, insnsUnits=57, instructions=30, tries=2
        // const-string: ""
        // const-string: "Use mute reason from UnifiedNativeAd.getMuteThisAdReasons() or null"
        // const-string: "Ad is not custom mute enabled"
        // type-ref: com.google.android.gms.internal.ads.zzbgn
        // type-ref: com.google.android.gms.internal.ads.zzbgn
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzA():boolean
        // invoke: com.google.android.gms.internal.ads.zzboe.zzB(com.google.android.gms.internal.ads.zzbgm):void
        // invoke: com.google.android.gms.internal.ads.zzbgn.zza():com.google.android.gms.internal.ads.zzbgm
        // invoke: com.google.android.gms.internal.ads.zzboe.zzB(com.google.android.gms.internal.ads.zzbgm):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final performClick(android.os.Bundle):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzr(android.os.Bundle):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final recordCustomClickGesture():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzE():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final recordImpression(android.os.Bundle):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzs(android.os.Bundle):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final reportTouchEvent(android.os.Bundle):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzt(android.os.Bundle):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final setMuteThisAdListener(com.google.android.gms.ads.MuteThisAdListener):void {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzbgj
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzbgj.<init>(com.google.android.gms.ads.MuteThisAdListener):void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzC(com.google.android.gms.internal.ads.zzbgi):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Failed to setOnPaidEventListener"
        // type-ref: com.google.android.gms.internal.ads.zzbil
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzbil.<init>(com.google.android.gms.ads.OnPaidEventListener):void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzI(com.google.android.gms.internal.ads.zzbgw):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final setUnconfirmedClickListener(com.google.android.gms.ads.formats.UnifiedNativeAd$UnconfirmedClickListener):void {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Failed to setUnconfirmedClickListener"
        // type-ref: com.google.android.gms.internal.ads.zzbop
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzbop.<init>(com.google.android.gms.ads.formats.UnifiedNativeAd$UnconfirmedClickListener):void
        // invoke: com.google.android.gms.internal.ads.zzboe.zzx(com.google.android.gms.internal.ads.zzbob):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zza():java.lang.Object {
        // registers=3, insnsUnits=21, instructions=12, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbof->zza:com.google.android.gms.internal.ads.zzboe
        // invoke: com.google.android.gms.internal.ads.zzboe.zzv():com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
