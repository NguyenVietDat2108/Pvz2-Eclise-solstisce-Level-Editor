package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzatx implements com.google.android.gms.internal.ads.zzatz {
    private final byte[] zza;
    private android.net.Uri zzb;
    private int zzc;
    private int zzd;

    public <init>(byte[]):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzatx->zza:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaup.zza(boolean):void
    }
    public final zza(com.google.android.gms.internal.ads.zzaub):long {
        // registers=9, insnsUnits=82, instructions=43, tries=0
        // const-string: "Unsatisfiable range: ["
        // const-string: ", "
        // const-string: "], length: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzaub->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzaub->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaub->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzatx->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzatx->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzatx->zza:byte[]
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final zzb(byte[], int, int):int {
        // registers=6, insnsUnits=32, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzatx->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzd:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final zzc():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzb:android.net.Uri
    }
    public final zzd():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzatx->zzb:android.net.Uri
    }
}
