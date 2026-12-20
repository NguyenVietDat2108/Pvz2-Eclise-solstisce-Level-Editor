package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzcl {
    private final android.view.View zza;
    private android.app.Activity zzb;
    private boolean zzc;
    private boolean zzd;
    private boolean zze;
    private final android.view.ViewTreeObserver$OnGlobalLayoutListener zzf;

    public <init>(android.app.Activity, android.view.View, android.view.ViewTreeObserver$OnGlobalLayoutListener, android.view.ViewTreeObserver$OnScrollChangedListener):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zza:android.view.View
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzf:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // invoke: java.lang.Object.<init>():void
    }
    private final zzf():void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzf:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zza:android.view.View
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzf:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzc:boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcl.zzh(android.app.Activity):android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzz():com.google.android.gms.internal.ads.zzcht
        // invoke: com.google.android.gms.internal.ads.zzcht.zza(android.view.View, android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    private final zzg():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzb:android.app.Activity
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzc:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzf:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzc:boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcl.zzh(android.app.Activity):android.view.ViewTreeObserver
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: android.view.ViewTreeObserver.removeOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    private static zzh(android.app.Activity):android.view.ViewTreeObserver {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
    }
    public final zza(android.app.Activity):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzb:android.app.Activity
    }
    public final zzb():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zze:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzd:boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcl.zzf():void
    }
    public final zzc():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zze:boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcl.zzg():void
    }
    public final zzd():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzd:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zze:boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcl.zzf():void
    }
    public final zze():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcl->zzd:boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcl.zzg():void
    }
}
