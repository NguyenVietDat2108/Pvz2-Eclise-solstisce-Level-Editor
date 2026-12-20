package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzmg implements android.hardware.display.DisplayManager$DisplayListener, com.google.android.gms.internal.ads.zzme {
    private final android.hardware.display.DisplayManager zza;
    private com.google.android.gms.internal.ads.zzmd zzb;

    private <init>(android.hardware.display.DisplayManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmg->zza:android.hardware.display.DisplayManager
        // invoke: java.lang.Object.<init>():void
    }
    public static zzc(android.content.Context):com.google.android.gms.internal.ads.zzme {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "display"
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: com.google.android.gms.internal.ads.zzmg
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzmg.<init>(android.hardware.display.DisplayManager):void
    }
    private final zzd():android.view.Display {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmg->zza:android.hardware.display.DisplayManager
        // invoke: android.hardware.display.DisplayManager.getDisplay(int):android.view.Display
    }
    public final onDisplayAdded(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onDisplayChanged(int):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmg->zzb:com.google.android.gms.internal.ads.zzmd
        // invoke: com.google.android.gms.internal.ads.zzmg.zzd():android.view.Display
        // invoke: com.google.android.gms.internal.ads.zzmd.zza(android.view.Display):void
    }
    public final onDisplayRemoved(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zza(com.google.android.gms.internal.ads.zzmd):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmg->zzb:com.google.android.gms.internal.ads.zzmd
        // field-ref: com.google.android.gms.internal.ads.zzmg->zza:android.hardware.display.DisplayManager
        // invoke: com.google.android.gms.internal.ads.zzamq.zzh(android.os.Handler$Callback):android.os.Handler
        // invoke: android.hardware.display.DisplayManager.registerDisplayListener(android.hardware.display.DisplayManager$DisplayListener, android.os.Handler):void
        // invoke: com.google.android.gms.internal.ads.zzmg.zzd():android.view.Display
        // invoke: com.google.android.gms.internal.ads.zzmd.zza(android.view.Display):void
    }
    public final zzb():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmg->zza:android.hardware.display.DisplayManager
        // field-ref: com.google.android.gms.internal.ads.zzmg->zzb:com.google.android.gms.internal.ads.zzmd
        // invoke: android.hardware.display.DisplayManager.unregisterDisplayListener(android.hardware.display.DisplayManager$DisplayListener):void
    }
}
