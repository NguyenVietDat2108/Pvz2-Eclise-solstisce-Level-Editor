package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzlr extends com.google.android.gms.internal.ads.zzag {
    private final byte[] zza;
    private final java.net.DatagramPacket zzb;
    private android.net.Uri zzc;
    private java.net.DatagramSocket zzd;
    private java.net.MulticastSocket zze;
    private java.net.InetAddress zzf;
    private java.net.InetSocketAddress zzg;
    private boolean zzh;
    private int zzi;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzlr.<init>(int):void
    }
    public <init>(int):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // type-ref: byte[]
        // type-ref: java.net.DatagramPacket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzb:java.net.DatagramPacket
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
        // invoke: java.net.DatagramPacket.<init>(byte[], int, int):void
    }
    public final zzg(byte[], int, int):int {
        // registers=7, insnsUnits=69, instructions=37, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzlq
        // type-ref: com.google.android.gms.internal.ads.zzlq
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzd:java.net.DatagramSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzb:java.net.DatagramPacket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzb:java.net.DatagramPacket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzb:java.net.DatagramPacket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzlr->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzi:int
        // invoke: java.net.DatagramSocket.receive(java.net.DatagramPacket):void
        // invoke: java.net.DatagramPacket.getLength():int
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzlq.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzlq.<init>(java.lang.Throwable, int):void
        // invoke: java.net.DatagramPacket.getLength():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=5, insnsUnits=102, instructions=50, tries=1
        // type-ref: java.net.InetSocketAddress
        // type-ref: java.net.MulticastSocket
        // type-ref: java.net.DatagramSocket
        // type-ref: com.google.android.gms.internal.ads.zzlq
        // type-ref: com.google.android.gms.internal.ads.zzlq
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzc:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzc:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzf:java.net.InetAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzf:java.net.InetAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzg:java.net.InetSocketAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzf:java.net.InetAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzg:java.net.InetSocketAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zze:java.net.MulticastSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzf:java.net.InetAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zze:java.net.MulticastSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzd:java.net.DatagramSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzg:java.net.InetSocketAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzd:java.net.DatagramSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzd:java.net.DatagramSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzh:boolean
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.net.Uri.getPort():int
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: java.net.InetAddress.getByName(java.lang.String):java.net.InetAddress
        // invoke: java.net.InetSocketAddress.<init>(java.net.InetAddress, int):void
        // invoke: java.net.InetAddress.isMulticastAddress():boolean
        // invoke: java.net.MulticastSocket.<init>(java.net.SocketAddress):void
        // invoke: java.net.MulticastSocket.joinGroup(java.net.InetAddress):void
        // invoke: java.net.DatagramSocket.<init>(java.net.SocketAddress):void
        // invoke: java.net.DatagramSocket.setSoTimeout(int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzlq.<init>(java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzlq.<init>(java.lang.Throwable, int):void
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzc:android.net.Uri
    }
    public final zzj():void {
        // registers=4, insnsUnits=40, instructions=20, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzc:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlr->zze:java.net.MulticastSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzf:java.net.InetAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zze:java.net.MulticastSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzd:java.net.DatagramSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzd:java.net.DatagramSocket
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzf:java.net.InetAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzg:java.net.InetSocketAddress
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlr->zzh:boolean
        // invoke: java.net.MulticastSocket.leaveGroup(java.net.InetAddress):void
        // invoke: java.net.DatagramSocket.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
