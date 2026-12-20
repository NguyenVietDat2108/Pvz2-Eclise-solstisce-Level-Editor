package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzxb extends java.io.FilterInputStream {
    private final java.net.HttpURLConnection zza;

    <init>(java.net.HttpURLConnection):void {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzxb->zza:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: java.io.FilterInputStream.<init>(java.io.InputStream):void
    }
    public final close():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzxb->zza:java.net.HttpURLConnection
        // invoke: java.io.FilterInputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
    }
}
