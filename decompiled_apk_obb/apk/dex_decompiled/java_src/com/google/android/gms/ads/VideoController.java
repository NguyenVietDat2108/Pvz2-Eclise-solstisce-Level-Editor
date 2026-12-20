package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class VideoController {
    public static final int PLAYBACK_STATE_ENDED;
    public static final int PLAYBACK_STATE_PAUSED;
    public static final int PLAYBACK_STATE_PLAYING;
    public static final int PLAYBACK_STATE_READY;
    public static final int PLAYBACK_STATE_UNKNOWN;
    private final java.lang.Object zza;
    private com.google.android.gms.internal.ads.zzbhc zzb;
    private com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks zzc;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public getPlaybackState():int {
        // registers=5, insnsUnits=27, instructions=19, tries=3
        // const-string: "Unable to call getPlaybackState on video controller."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzi():int
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public getVideoLifecycleCallbacks():com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzc:com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks
    }
    public hasVideoContent():boolean {
        // registers=3, insnsUnits=15, instructions=12, tries=1
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
    }
    public isClickToExpandEnabled():boolean {
        // registers=5, insnsUnits=27, instructions=19, tries=3
        // const-string: "Unable to call isClickToExpandEnabled."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzp():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public isCustomControlsEnabled():boolean {
        // registers=5, insnsUnits=27, instructions=19, tries=3
        // const-string: "Unable to call isUsingCustomPlayerControls."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzn():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public isMuted():boolean {
        // registers=5, insnsUnits=27, instructions=19, tries=3
        // const-string: "Unable to call isMuted on video controller."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzh():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public mute(boolean):void {
        // registers=4, insnsUnits=24, instructions=16, tries=3
        // const-string: "Unable to call mute on video controller."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzg(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public pause():void {
        // registers=4, insnsUnits=24, instructions=16, tries=3
        // const-string: "Unable to call pause on video controller."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public play():void {
        // registers=4, insnsUnits=24, instructions=16, tries=3
        // const-string: "Unable to call play on video controller."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public setVideoLifecycleCallbacks(com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks):void {
        // registers=5, insnsUnits=36, instructions=21, tries=3
        // const-string: "VideoLifecycleCallbacks may not be null."
        // const-string: "Unable to call setVideoLifecycleCallbacks on video controller."
        // type-ref: com.google.android.gms.internal.ads.zzbir
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzc:com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbir.<init>(com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks):void
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzl(com.google.android.gms.internal.ads.zzbhf):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public stop():void {
        // registers=4, insnsUnits=24, instructions=16, tries=3
        // const-string: "Unable to call stop on video controller."
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbhc.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.internal.ads.zzbhc):void {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
        // field-ref: com.google.android.gms.ads.VideoController->zzc:com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks
        // invoke: com.google.android.gms.ads.VideoController.setVideoLifecycleCallbacks(com.google.android.gms.ads.VideoController$VideoLifecycleCallbacks):void
    }
    public final zzb():com.google.android.gms.internal.ads.zzbhc {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.VideoController->zza:java.lang.Object
        // field-ref: com.google.android.gms.ads.VideoController->zzb:com.google.android.gms.internal.ads.zzbhc
    }
}
