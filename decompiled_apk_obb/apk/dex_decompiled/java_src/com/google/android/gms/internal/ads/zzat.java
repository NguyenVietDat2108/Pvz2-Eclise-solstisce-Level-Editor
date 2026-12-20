package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public class zzat extends com.google.android.gms.internal.ads.zzak {
    public final com.google.android.gms.internal.ads.zzan zzb;

    public <init>(com.google.android.gms.internal.ads.zzan, int, int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzat->zzb:com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzat.zzb(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(int):void
    }
    public <init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzat->zzb:com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzat.zzb(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(java.lang.Throwable, int):void
    }
    public <init>(java.lang.String, com.google.android.gms.internal.ads.zzan, int, int):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzat->zzb:com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzat.zzb(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(java.lang.String, int):void
    }
    public <init>(java.lang.String, java.io.IOException, com.google.android.gms.internal.ads.zzan, int):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.lang.String, java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
    }
    public <init>(java.lang.String, java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzat->zzb:com.google.android.gms.internal.ads.zzan
        // invoke: com.google.android.gms.internal.ads.zzat.zzb(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(java.lang.String, java.lang.Throwable, int):void
    }
    public static zza(java.io.IOException, com.google.android.gms.internal.ads.zzan, int):com.google.android.gms.internal.ads.zzat {
        // registers=7, insnsUnits=53, instructions=28, tries=0
        // const-string: "cleartext.*not permitted.*"
        // type-ref: java.net.SocketTimeoutException
        // type-ref: java.io.InterruptedIOException
        // type-ref: com.google.android.gms.internal.ads.zzas
        // type-ref: com.google.android.gms.internal.ads.zzat
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzflf.zza(java.lang.String):java.lang.String
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzas.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzat.<init>(java.io.IOException, com.google.android.gms.internal.ads.zzan, int, int):void
    }
    private static zzb(int, int):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
    }
}
