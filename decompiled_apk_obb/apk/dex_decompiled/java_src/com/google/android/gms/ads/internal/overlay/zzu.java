package com.google.android.gms.ads.internal.overlay;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzu extends com.google.android.gms.internal.ads.zzbzp {
    private final com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel zza;
    private final android.app.Activity zzb;
    private boolean zzc;
    private boolean zzd;

    public <init>(android.app.Activity, com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzd:boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // invoke: com.google.android.gms.internal.ads.zzbzp.<init>():void
    }
    private final zzb():void {
        // registers=3, insnsUnits=25, instructions=17, tries=1
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzd:boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzc:com.google.android.gms.ads.internal.overlay.zzo
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzd:boolean
        // invoke: com.google.android.gms.ads.internal.overlay.zzo.zzbs(int):void
    }
    public final zze():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzf():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzc:com.google.android.gms.ads.internal.overlay.zzo
        // invoke: com.google.android.gms.ads.internal.overlay.zzo.zze():void
    }
    public final zzg():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzh(android.os.Bundle):void {
        // registers=5, insnsUnits=128, instructions=63, tries=0
        // const-string: "com.google.android.gms.ads.internal.overlay.hasResumed"
        // const-string: "shouldCallOnOverlayOpened"
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgn:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzb:com.google.android.gms.internal.ads.zzbcv
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzy:com.google.android.gms.internal.ads.zzdio
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzc:com.google.android.gms.ads.internal.overlay.zzo
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zza:com.google.android.gms.ads.internal.overlay.zzc
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzi:com.google.android.gms.ads.internal.overlay.zzv
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzi:com.google.android.gms.ads.internal.overlay.zzt
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.app.Activity.requestWindowFeature(int):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.app.Activity.finish():void
        // invoke: android.app.Activity.finish():void
        // invoke: com.google.android.gms.internal.ads.zzbcv.onAdClicked():void
        // invoke: com.google.android.gms.internal.ads.zzdio.zzb():void
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.ads.internal.overlay.zzo.zzbp():void
        // invoke: com.google.android.gms.ads.internal.zzt.zza():com.google.android.gms.ads.internal.overlay.zza
        // invoke: com.google.android.gms.ads.internal.overlay.zza.zzb(android.content.Context, com.google.android.gms.ads.internal.overlay.zzc, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt):boolean
        // invoke: android.app.Activity.finish():void
    }
    public final zzi():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzj():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzk():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzc:com.google.android.gms.ads.internal.overlay.zzo
        // invoke: android.app.Activity.finish():void
        // invoke: com.google.android.gms.ads.internal.overlay.zzo.zzbr():void
    }
    public final zzl():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zza:com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel
        // field-ref: com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel->zzc:com.google.android.gms.ads.internal.overlay.zzo
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // invoke: com.google.android.gms.ads.internal.overlay.zzo.zzbq():void
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: com.google.android.gms.ads.internal.overlay.zzu.zzb():void
    }
    public final zzm(int, int, android.content.Intent):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public final zzn(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzo(android.os.Bundle):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "com.google.android.gms.ads.internal.overlay.hasResumed"
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzc:boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public final zzp():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: com.google.android.gms.ads.internal.overlay.zzu.zzb():void
    }
    public final zzq():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.internal.overlay.zzu->zzb:android.app.Activity
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: com.google.android.gms.ads.internal.overlay.zzu.zzb():void
    }
    public final zzs():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
