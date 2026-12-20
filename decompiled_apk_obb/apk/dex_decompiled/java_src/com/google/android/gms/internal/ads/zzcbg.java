package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcbg implements java.lang.Runnable {
    private final java.io.OutputStream zza;
    private final byte[] zzb;

    <init>(java.io.OutputStream, byte[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcbg->zza:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.ads.zzcbg->zzb:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=6, insnsUnits=66, instructions=36, tries=3
        // const-string: "Error transporting the ad response"
        // const-string: "LargeParcelTeleporter.pipeData.1"
        // type-ref: java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzcbg->zza:java.io.OutputStream
        // field-ref: com.google.android.gms.internal.ads.zzcbg->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzcbh->CREATOR:android.os.Parcelable$Creator
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
}
