package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzmf implements com.google.android.gms.internal.ads.zzme {
    private final android.view.WindowManager zza;

    private <init>(android.view.WindowManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmf->zza:android.view.WindowManager
        // invoke: java.lang.Object.<init>():void
    }
    public static zzc(android.content.Context):com.google.android.gms.internal.ads.zzme {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: com.google.android.gms.internal.ads.zzmf
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzmf.<init>(android.view.WindowManager):void
    }
    public final zza(com.google.android.gms.internal.ads.zzmd):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzmf->zza:android.view.WindowManager
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: com.google.android.gms.internal.ads.zzmd.zza(android.view.Display):void
    }
    public final zzb():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
