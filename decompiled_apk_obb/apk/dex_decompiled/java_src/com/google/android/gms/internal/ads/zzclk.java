package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzclk extends javax.net.ssl.SSLSocketFactory {
    final javax.net.ssl.SSLSocketFactory zza;
    final com.google.android.gms.internal.ads.zzcll zzb;

    <init>(com.google.android.gms.internal.ads.zzcll):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: javax.net.ssl.SSLSocketFactory
        // field-ref: com.google.android.gms.internal.ads.zzclk->zzb:com.google.android.gms.internal.ads.zzcll
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.<init>():void
        // invoke: javax.net.ssl.SSLSocketFactory.getDefault():javax.net.SocketFactory
    }
    private final zza(java.net.Socket):java.net.Socket {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zzb:com.google.android.gms.internal.ads.zzcll
        // field-ref: com.google.android.gms.internal.ads.zzclk->zzb:com.google.android.gms.internal.ads.zzcll
        // field-ref: com.google.android.gms.internal.ads.zzclk->zzb:com.google.android.gms.internal.ads.zzcll
        // invoke: com.google.android.gms.internal.ads.zzcll.zzk(com.google.android.gms.internal.ads.zzcll):int
        // invoke: com.google.android.gms.internal.ads.zzcll.zzk(com.google.android.gms.internal.ads.zzcll):int
        // invoke: java.net.Socket.setReceiveBufferSize(int):void
        // invoke: com.google.android.gms.internal.ads.zzcll.zzm(com.google.android.gms.internal.ads.zzcll, java.net.Socket):void
    }
    public final createSocket(java.lang.String, int):java.net.Socket {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.lang.String, int):java.net.Socket
        // invoke: com.google.android.gms.internal.ads.zzclk.zza(java.net.Socket):java.net.Socket
    }
    public final createSocket(java.lang.String, int, java.net.InetAddress, int):java.net.Socket {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.lang.String, int, java.net.InetAddress, int):java.net.Socket
        // invoke: com.google.android.gms.internal.ads.zzclk.zza(java.net.Socket):java.net.Socket
    }
    public final createSocket(java.net.InetAddress, int):java.net.Socket {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.net.InetAddress, int):java.net.Socket
        // invoke: com.google.android.gms.internal.ads.zzclk.zza(java.net.Socket):java.net.Socket
    }
    public final createSocket(java.net.InetAddress, int, java.net.InetAddress, int):java.net.Socket {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.net.InetAddress, int, java.net.InetAddress, int):java.net.Socket
        // invoke: com.google.android.gms.internal.ads.zzclk.zza(java.net.Socket):java.net.Socket
    }
    public final createSocket(java.net.Socket, java.lang.String, int, boolean):java.net.Socket {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.net.Socket, java.lang.String, int, boolean):java.net.Socket
        // invoke: com.google.android.gms.internal.ads.zzclk.zza(java.net.Socket):java.net.Socket
    }
    public final getDefaultCipherSuites():java.lang.String[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.getDefaultCipherSuites():java.lang.String[]
    }
    public final getSupportedCipherSuites():java.lang.String[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclk->zza:javax.net.ssl.SSLSocketFactory
        // invoke: javax.net.ssl.SSLSocketFactory.getSupportedCipherSuites():java.lang.String[]
    }
}
