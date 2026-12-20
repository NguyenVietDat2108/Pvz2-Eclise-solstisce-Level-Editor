package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzdoc implements android.view.ViewTreeObserver$OnScrollChangedListener {
    private final android.view.View zza;
    private final com.google.android.gms.internal.ads.zzcml zzb;
    private final java.lang.String zzc;
    private final android.view.WindowManager$LayoutParams zzd;
    private final int zze;
    private final android.view.WindowManager zzf;

    <init>(android.view.View, com.google.android.gms.internal.ads.zzcml, java.lang.String, android.view.WindowManager$LayoutParams, int, android.view.WindowManager):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzb:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzd:android.view.WindowManager$LayoutParams
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzf:android.view.WindowManager
        // invoke: java.lang.Object.<init>():void
    }
    public final onScrollChanged():void {
        // registers=8, insnsUnits=70, instructions=37, tries=0
        // const-string: "1"
        // const-string: "2"
        // type-ref: android.graphics.Rect
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzb:com.google.android.gms.internal.ads.zzcml
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzd:android.view.WindowManager$LayoutParams
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzdoc->zzf:android.view.WindowManager
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: com.google.android.gms.internal.ads.zzcml.zzH():android.view.View
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzcml.zzH():android.view.View
        // invoke: android.view.WindowManager.updateViewLayout(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
}
