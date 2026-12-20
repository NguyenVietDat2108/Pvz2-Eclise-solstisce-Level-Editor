package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzae {
    private boolean zza;
    private float zzb;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zza:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zzb:float
        // invoke: java.lang.Object.<init>():void
    }
    public static zze(android.content.Context):float {
        // registers=4, insnsUnits=28, instructions=18, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: android.media.AudioManager.getStreamVolume(int):int
    }
    private final zzf():boolean {
        // registers=3, insnsUnits=18, instructions=15, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zzb:float
    }
    public final zza(float):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zzb:float
    }
    public final zzb():float {
        // registers=2, insnsUnits=18, instructions=13, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zzb:float
        // invoke: com.google.android.gms.ads.internal.util.zzae.zzf():boolean
    }
    public final zzc(boolean):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zza:boolean
    }
    public final zzd():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzae->zza:boolean
    }
}
