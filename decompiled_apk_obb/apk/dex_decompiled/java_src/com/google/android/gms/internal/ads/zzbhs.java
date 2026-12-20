package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzbhs {
    private static com.google.android.gms.internal.ads.zzbhs zzc;
    private final java.util.ArrayList zza;
    private final java.lang.Object zzb;
    private com.google.android.gms.internal.ads.zzbge zzd;
    private boolean zze;
    private boolean zzf;
    private com.google.android.gms.ads.OnAdInspectorClosedListener zzg;
    private com.google.android.gms.ads.RequestConfiguration zzh;
    private com.google.android.gms.ads.initialization.InitializationStatus zzi;

    private <init>():void {
        // registers=2, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.ads.RequestConfiguration$Builder
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzg:com.google.android.gms.ads.OnAdInspectorClosedListener
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zza:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.<init>():void
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.build():com.google.android.gms.ads.RequestConfiguration
        // invoke: java.util.ArrayList.<init>():void
    }
    static zza(com.google.android.gms.internal.ads.zzbhs):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zza:java.util.ArrayList
    }
    static zzb(com.google.android.gms.internal.ads.zzbhs, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zze:boolean
    }
    static zzc(com.google.android.gms.internal.ads.zzbhs, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzf:boolean
    }
    static zzd(com.google.android.gms.internal.ads.zzbhs):com.google.android.gms.ads.OnAdInspectorClosedListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzg:com.google.android.gms.ads.OnAdInspectorClosedListener
    }
    public static zze():com.google.android.gms.internal.ads.zzbhs {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzbhs
        // type-ref: com.google.android.gms.internal.ads.zzbhs
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzc:com.google.android.gms.internal.ads.zzbhs
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzc:com.google.android.gms.internal.ads.zzbhs
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzc:com.google.android.gms.internal.ads.zzbhs
        // invoke: com.google.android.gms.internal.ads.zzbhs.<init>():void
    }
    static zzq(com.google.android.gms.internal.ads.zzbhs, java.util.List):com.google.android.gms.ads.initialization.InitializationStatus {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzx(java.util.List):com.google.android.gms.ads.initialization.InitializationStatus
    }
    private final zzv(com.google.android.gms.ads.RequestConfiguration):void {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Unable to set request configuration parcel."
        // type-ref: com.google.android.gms.internal.ads.zzbim
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.internal.ads.zzbim.<init>(com.google.android.gms.ads.RequestConfiguration):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzr(com.google.android.gms.internal.ads.zzbim):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    private final zzw(android.content.Context):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbej
        // type-ref: com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbej.<init>(com.google.android.gms.internal.ads.zzbep, android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbeq.zzd(android.content.Context, boolean):java.lang.Object
    }
    private static final zzx(java.util.List):com.google.android.gms.ads.initialization.InitializationStatus {
        // registers=7, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.ads.zzbrl
        // type-ref: com.google.android.gms.internal.ads.zzbrt
        // type-ref: com.google.android.gms.internal.ads.zzbru
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzb:boolean
        // field-ref: com.google.android.gms.ads.initialization.AdapterStatus$State->READY:com.google.android.gms.ads.initialization.AdapterStatus$State
        // field-ref: com.google.android.gms.ads.initialization.AdapterStatus$State->NOT_READY:com.google.android.gms.ads.initialization.AdapterStatus$State
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzc:int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbrt.<init>(com.google.android.gms.ads.initialization.AdapterStatus$State, java.lang.String, int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbru.<init>(java.util.Map):void
    }
    public final zzf(android.content.Context, java.lang.String, com.google.android.gms.ads.initialization.OnInitializationCompleteListener):void {
        // registers=7, insnsUnits=197, instructions=97, tries=3
        // const-string: "0"
        // const-string: "Google Mobile Ads SDK initialization functionality unavailable for this session. Ad requests can be made at any time."
        // const-string: "MobileAdsSettingManager initialization failed"
        // const-string: "Context cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzbhr
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.internal.ads.zzbhn
        // type-ref: com.google.android.gms.internal.ads.zzbhm
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdI:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzi:com.google.android.gms.ads.initialization.InitializationStatus
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzbhs.zze():com.google.android.gms.internal.ads.zzbhs
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzn():com.google.android.gms.ads.initialization.InitializationStatus
        // invoke: com.google.android.gms.ads.initialization.OnInitializationCompleteListener.onInitializationComplete(com.google.android.gms.ads.initialization.InitializationStatus):void
        // invoke: com.google.android.gms.internal.ads.zzbhs.zze():com.google.android.gms.internal.ads.zzbhs
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzbuz.zza():com.google.android.gms.internal.ads.zzbuz
        // invoke: com.google.android.gms.internal.ads.zzbuz.zzb(android.content.Context, java.lang.String):java.lang.Thread
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzw(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbhr.<init>(com.google.android.gms.internal.ads.zzbhs, com.google.android.gms.internal.ads.zzbhp):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzp(com.google.android.gms.internal.ads.zzbrs):void
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzo(com.google.android.gms.internal.ads.zzbvg):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zze():void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbge.zzj(java.lang.String, com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForChildDirectedTreatment():int
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForUnderAgeOfConsent():int
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzv(com.google.android.gms.ads.RequestConfiguration):void
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzl():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbhn.<init>(com.google.android.gms.internal.ads.zzbhs):void
        // invoke: com.google.android.gms.internal.ads.zzbhm.<init>(com.google.android.gms.internal.ads.zzbhs, com.google.android.gms.ads.initialization.OnInitializationCompleteListener):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzg(float):void {
        // registers=6, insnsUnits=52, instructions=32, tries=3
        // const-string: "The app volume must be a value between 0 and 1 inclusive."
        // const-string: "MobileAds.initialize() must be called prior to setting the app volume."
        // const-string: "Unable to set app volume."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzf(float):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzh():float {
        // registers=5, insnsUnits=27, instructions=18, tries=3
        // const-string: "Unable to get app volume."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.internal.ads.zzbge.zzk():float
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzi(boolean):void {
        // registers=5, insnsUnits=32, instructions=20, tries=3
        // const-string: "MobileAds.initialize() must be called prior to setting app muted state."
        // const-string: "Unable to set app mute state."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzh(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzj():boolean {
        // registers=5, insnsUnits=26, instructions=18, tries=3
        // const-string: "Unable to get app mute state."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.internal.ads.zzbge.zzl():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzk(android.content.Context, java.lang.String):void {
        // registers=6, insnsUnits=36, instructions=22, tries=3
        // const-string: "MobileAds.initialize() must be called prior to opening debug menu."
        // const-string: "Unable to open debug menu."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbge.zzi(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzl():java.lang.String {
        // registers=4, insnsUnits=40, instructions=25, tries=3
        // const-string: "MobileAds.initialize() must be called prior to getting version string."
        // const-string: "Unable to get version string."
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzm():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfmi.zza(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzm(java.lang.Class):void {
        // registers=4, insnsUnits=25, instructions=16, tries=2
        // const-string: "Unable to register RtbAdapter"
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbge.zzn(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzn():com.google.android.gms.ads.initialization.InitializationStatus {
        // registers=4, insnsUnits=48, instructions=29, tries=5
        // const-string: "MobileAds.initialize() must be called prior to getting initialization status."
        // const-string: "Unable to get Initialization status."
        // type-ref: com.google.android.gms.internal.ads.zzbhn
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzi:com.google.android.gms.ads.initialization.InitializationStatus
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzq():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzx(java.util.List):com.google.android.gms.ads.initialization.InitializationStatus
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbhn.<init>(com.google.android.gms.internal.ads.zzbhs):void
    }
    public final zzo(android.content.Context):void {
        // registers=3, insnsUnits=22, instructions=13, tries=3
        // const-string: "Unable to disable mediation adapter initialization."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzw(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzs():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
    }
    public final zzp(android.content.Context, com.google.android.gms.ads.OnAdInspectorClosedListener):void {
        // registers=7, insnsUnits=49, instructions=26, tries=3
        // const-string: "Unable to open the ad inspector."
        // const-string: "Ad inspector had an internal error."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.internal.ads.zzbhq
        // type-ref: com.google.android.gms.ads.AdInspectorError
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzg:com.google.android.gms.ads.OnAdInspectorClosedListener
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzw(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzbhs.zze():com.google.android.gms.internal.ads.zzbhs
        // invoke: com.google.android.gms.internal.ads.zzbhq.<init>(com.google.android.gms.internal.ads.zzbhp):void
        // invoke: com.google.android.gms.internal.ads.zzbge.zzt(com.google.android.gms.internal.ads.zzbgq):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: com.google.android.gms.ads.AdInspectorError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.OnAdInspectorClosedListener.onAdInspectorClosed(com.google.android.gms.ads.AdInspectorError):void
    }
    public final zzr():com.google.android.gms.ads.RequestConfiguration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
    }
    public final zzs(com.google.android.gms.ads.RequestConfiguration):void {
        // registers=6, insnsUnits=51, instructions=30, tries=1
        // const-string: "Null passed to setRequestConfiguration."
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzh:com.google.android.gms.ads.RequestConfiguration
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzd:com.google.android.gms.internal.ads.zzbge
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForChildDirectedTreatment():int
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForChildDirectedTreatment():int
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForUnderAgeOfConsent():int
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForUnderAgeOfConsent():int
        // invoke: com.google.android.gms.internal.ads.zzbhs.zzv(com.google.android.gms.ads.RequestConfiguration):void
    }
    public final zzt(android.webkit.WebView):void {
        // registers=4, insnsUnits=53, instructions=30, tries=3
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "The webview to be registered cannot be null."
        // const-string: "Internal error, query info generator is null."
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzb:java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: android.webkit.WebView.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzcah.zza(android.content.Context):com.google.android.gms.internal.ads.zzcfn
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzcfn.zzj(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    final zzu(com.google.android.gms.ads.initialization.OnInitializationCompleteListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhs->zzi:com.google.android.gms.ads.initialization.InitializationStatus
        // invoke: com.google.android.gms.ads.initialization.OnInitializationCompleteListener.onInitializationComplete(com.google.android.gms.ads.initialization.InitializationStatus):void
    }
}
