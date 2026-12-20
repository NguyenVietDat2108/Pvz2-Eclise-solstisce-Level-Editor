package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzedx extends java.util.TimerTask {
    final android.app.AlertDialog zza;
    final java.util.Timer zzb;
    final com.google.android.gms.ads.internal.overlay.zzl zzc;

    <init>(android.app.AlertDialog, java.util.Timer, com.google.android.gms.ads.internal.overlay.zzl):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedx->zza:android.app.AlertDialog
        // field-ref: com.google.android.gms.internal.ads.zzedx->zzb:java.util.Timer
        // field-ref: com.google.android.gms.internal.ads.zzedx->zzc:com.google.android.gms.ads.internal.overlay.zzl
        // invoke: java.util.TimerTask.<init>():void
    }
    public final run():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedx->zza:android.app.AlertDialog
        // field-ref: com.google.android.gms.internal.ads.zzedx->zzb:java.util.Timer
        // field-ref: com.google.android.gms.internal.ads.zzedx->zzc:com.google.android.gms.ads.internal.overlay.zzl
        // invoke: android.app.AlertDialog.dismiss():void
        // invoke: java.util.Timer.cancel():void
        // invoke: com.google.android.gms.ads.internal.overlay.zzl.zzb():void
    }
}
