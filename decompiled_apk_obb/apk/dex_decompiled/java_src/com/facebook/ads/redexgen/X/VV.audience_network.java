package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class VV extends com.facebook.ads.internal.exoplayer2.offline.DownloadAction {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer A03;
    public final java.lang.String A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=67, instructions=38, tries=0
        // const-string: "zIk8lFjKPo5VqXBeAWetc3TePOqewtK4"
        // const-string: "Krv9CUV84BxP4tXlBDsVq5ZfguHkkPOw"
        // const-string: "qZweMgdQpTvQjM16IN332AToX"
        // const-string: "5wIly2IGyFbenCO8uByiE"
        // const-string: "WVTy90LHtMArJ1Mx15Navn95RKOGxxfC"
        // const-string: "YMittl3f14YbQo67yPLY6h3Kxcx5v1"
        // const-string: "fVvKsKq8KPyH9"
        // const-string: "YcDFZjjwvX0vuueDfq7B81mncQMZao1W"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.VW
        // field-ref: com.facebook.ads.redexgen.X.VV->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.VV->A03:com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer
        // invoke: com.facebook.ads.redexgen.X.VV.A06():void
        // invoke: com.facebook.ads.redexgen.X.VV.A05(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.VW.<init>(java.lang.String, int):void
    }
    public <init>(android.net.Uri, boolean, byte[], java.lang.String):void {
        // registers=11, insnsUnits=20, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.VV.A05(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.<init>(java.lang.String, int, android.net.Uri, boolean, byte[]):void
    }
    private final A02(com.facebook.ads.redexgen.X.F5):com.facebook.ads.redexgen.X.VU {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.VU
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.VU.<init>(android.net.Uri, java.lang.String, com.facebook.ads.redexgen.X.F5):void
    }
    private A04():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.I9.A01(android.net.Uri):java.lang.String
    }
    public static A05(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.VV->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A06():void {
        // registers=1, insnsUnits=20, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.VV->A01:byte[]
    }
    public final A07(com.facebook.ads.redexgen.X.F5):com.facebook.ads.redexgen.X.F4 {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.VV.A02(com.facebook.ads.redexgen.X.F5):com.facebook.ads.redexgen.X.VU
    }
    public final A08(java.io.DataOutputStream):void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A01:android.net.Uri
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A03:boolean
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A04:byte[]
        // field-ref: com.facebook.ads.internal.exoplayer2.offline.DownloadAction->A04:byte[]
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.io.DataOutputStream.writeUTF(java.lang.String):void
        // invoke: java.io.DataOutputStream.writeBoolean(boolean):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.writeBoolean(boolean):void
        // invoke: java.io.DataOutputStream.writeUTF(java.lang.String):void
    }
    public final A09(com.facebook.ads.internal.exoplayer2.offline.DownloadAction):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.VV
        // type-ref: com.facebook.ads.redexgen.X.VV
        // invoke: com.facebook.ads.redexgen.X.VV.A04():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.VV.A04():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=55, instructions=32, tries=0
        // const-string: "S1dYnav0YyHlHBWJfncCN"
        // type-ref: com.facebook.ads.redexgen.X.VV
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.VV->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.VV->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.equals(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final hashCode():int {
        // registers=5, insnsUnits=49, instructions=28, tries=0
        // const-string: "5idVnwwxM2TXqOP7ezpSPuxFrlenP4PE"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.VV->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.VV->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.VV->A02:java.lang.String[]
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
