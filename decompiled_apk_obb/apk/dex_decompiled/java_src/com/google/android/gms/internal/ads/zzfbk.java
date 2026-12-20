package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfbk implements java.lang.Runnable {
    private final java.io.InputStream zza;
    private final android.os.ParcelFileDescriptor zzb;

    <init>(java.io.InputStream, android.os.ParcelFileDescriptor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfbk->zza:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzfbk->zzb:android.os.ParcelFileDescriptor
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=44, instructions=23, tries=8
        // type-ref: android.os.ParcelFileDescriptor$AutoCloseOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzfbk->zza:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzfbk->zzb:android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor$AutoCloseOutputStream.<init>(android.os.ParcelFileDescriptor):void
        // invoke: com.google.android.gms.common.util.IOUtils.copyStream(java.io.InputStream, java.io.OutputStream):long
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.OutputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzged.zza(java.lang.Throwable, java.lang.Throwable):void
        // invoke: java.io.InputStream.close():void
        // invoke: com.google.android.gms.internal.ads.zzged.zza(java.lang.Throwable, java.lang.Throwable):void
    }
}
