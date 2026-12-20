package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzid implements java.lang.Runnable {
    final com.google.android.gms.measurement.internal.zzie zza;
    private final java.net.URL zzb;
    private final java.lang.String zzc;
    private final com.google.android.gms.measurement.internal.zzft zzd;

    public <init>(com.google.android.gms.measurement.internal.zzie, java.lang.String, java.net.URL, byte[], java.util.Map, com.google.android.gms.measurement.internal.zzft, byte[]):void {
        // registers=8, insnsUnits=21, instructions=9, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzid->zza:com.google.android.gms.measurement.internal.zzie
        // field-ref: com.google.android.gms.measurement.internal.zzid->zzb:java.net.URL
        // field-ref: com.google.android.gms.measurement.internal.zzid->zzd:com.google.android.gms.measurement.internal.zzft
        // field-ref: com.google.android.gms.measurement.internal.zzid->zzc:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private final zzb(int, java.lang.Exception, byte[], java.util.Map):void {
        // registers=13, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzic
        // field-ref: com.google.android.gms.measurement.internal.zzid->zza:com.google.android.gms.measurement.internal.zzie
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzic.<init>(com.google.android.gms.measurement.internal.zzid, int, java.lang.Exception, byte[], java.util.Map):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
    }
    public final run():void {
        // registers=10, insnsUnits=164, instructions=91, tries=8
        // const-string: "Failed to obtain HTTP connection"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.measurement.internal.zzid->zza:com.google.android.gms.measurement.internal.zzie
        // field-ref: com.google.android.gms.measurement.internal.zzid->zza:com.google.android.gms.measurement.internal.zzie
        // field-ref: com.google.android.gms.measurement.internal.zzid->zzb:java.net.URL
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzax():void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setDefaultUseCaches(boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.measurement.internal.zzid.zzb(int, java.lang.Exception, byte[], java.util.Map):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.measurement.internal.zzid.zzb(int, java.lang.Exception, byte[], java.util.Map):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.google.android.gms.measurement.internal.zzid.zzb(int, java.lang.Exception, byte[], java.util.Map):void
    }
    final zza(int, java.lang.Exception, byte[], java.util.Map):void {
        // registers=12, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzid->zzd:com.google.android.gms.measurement.internal.zzft
        // field-ref: com.google.android.gms.measurement.internal.zzid->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzft->zza:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzC(java.lang.String, int, java.lang.Throwable, byte[], java.util.Map):void
    }
}
