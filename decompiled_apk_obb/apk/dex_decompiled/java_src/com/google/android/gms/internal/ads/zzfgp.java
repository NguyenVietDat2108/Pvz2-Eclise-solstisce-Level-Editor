package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfgp extends android.database.ContentObserver {
    private final android.content.Context zza;
    private final android.media.AudioManager zzb;
    private final com.google.android.gms.internal.ads.zzfgn zzc;
    private float zzd;
    private final com.google.android.gms.internal.ads.zzfgy zze;

    public <init>(android.os.Handler, android.content.Context, com.google.android.gms.internal.ads.zzfgn, com.google.android.gms.internal.ads.zzfgy, byte[]):void {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzb:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzc:com.google.android.gms.internal.ads.zzfgn
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zze:com.google.android.gms.internal.ads.zzfgy
        // invoke: android.database.ContentObserver.<init>(android.os.Handler):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    private final zzc():float {
        // registers=5, insnsUnits=32, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzb:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzb:android.media.AudioManager
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
    }
    private final zzd():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zze:com.google.android.gms.internal.ads.zzfgy
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzd:float
        // invoke: com.google.android.gms.internal.ads.zzfgy.zze(float):void
    }
    public final onChange(boolean):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzd:float
        // invoke: android.database.ContentObserver.onChange(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfgp.zzc():float
        // invoke: com.google.android.gms.internal.ads.zzfgp.zzd():void
    }
    public final zza():void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zza:android.content.Context
        // field-ref: android.provider.Settings$System->CONTENT_URI:android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzfgp.zzc():float
        // invoke: com.google.android.gms.internal.ads.zzfgp.zzd():void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
    }
    public final zzb():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgp->zza:android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.unregisterContentObserver(android.database.ContentObserver):void
    }
}
