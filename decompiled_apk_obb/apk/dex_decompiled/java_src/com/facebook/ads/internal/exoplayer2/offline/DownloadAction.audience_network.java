package com.facebook.ads.internal.exoplayer2.offline;
// from assets/audience_network.dex
public abstract class DownloadAction {
    public static byte[] A05;
    public final int A00;
    public final android.net.Uri A01;
    public final java.lang.String A02;
    public final boolean A03;
    public final byte[] A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.A02():void
    }
    public <init>(java.lang.String, int, android.net.Uri, boolean, byte[]):void {
        // registers=7, insnsUnits=20, instructions=11, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A03:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A04:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer[], java.io.InputStream):com.facebook.ads.internal.exoplayer2.offline.DownloadAction {
        // registers=9, insnsUnits=83, instructions=42, tries=0
        // type-ref: java.io.DataInputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Ej
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer->A01:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer->A00:int
        // invoke: java.io.DataInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.DataInputStream.readUTF():java.lang.String
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer.A01(int, java.io.DataInputStream):com.facebook.ads.internal.exoplayer2.offline.DownloadAction
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ej.<init>(java.lang.String):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=28, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A05:byte[]
    }
    public static A03(com.facebook.ads.internal.exoplayer2.offline.DownloadAction, java.io.OutputStream):void {
        // registers=4, insnsUnits=22, instructions=9, tries=0
        // type-ref: java.io.DataOutputStream
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A00:int
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.writeUTF(java.lang.String):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.A08(java.io.DataOutputStream):void
        // invoke: java.io.DataOutputStream.flush():void
    }
    public abstract A07(com.facebook.ads.redexgen.X.F5):com.facebook.ads.redexgen.X.F4 {
    }
    public abstract A08(java.io.DataOutputStream):void {
    }
    public A09(com.facebook.ads.internal.exoplayer2.offline.DownloadAction):boolean {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=60, instructions=32, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A03:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A03:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A04:byte[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A03:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A04:byte[]
        // invoke: android.net.Uri.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
}
