package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class V2 implements com.facebook.ads.redexgen.X.He {
    public static byte[] A06;
    public static java.lang.String[] A07;
    public long A00;
    public android.net.Uri A01;
    public java.io.InputStream A02;
    public boolean A03;
    public final android.content.res.AssetManager A04;
    public final com.facebook.ads.redexgen.X.Hz A05;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "pM08nT1ncmNJ"
        // const-string: "g85"
        // const-string: "nscQf0o4Li7UcF904CUq0pnhLdimh0nx"
        // const-string: "F8VXv1qVoFp68OVo6WPqVPomjNx"
        // const-string: "ZQ8cSAnJS"
        // const-string: "Qhc2B"
        // const-string: "YeRFTalD9"
        // const-string: "SLGuxMrf5R7JWBKvcRLC7wUDDVq2YQ4u"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V2->A07:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.V2.A01():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.Hz):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V2->A04:android.content.res.AssetManager
        // field-ref: com.facebook.ads.redexgen.X.V2->A05:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.V2->A06:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.V2->A06:byte[]
    }
    public final A7j():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V2->A01:android.net.Uri
    }
    public final ACt(com.facebook.ads.redexgen.X.Hi):long {
        // registers=10, insnsUnits=192, instructions=104, tries=4
        // const-string: "V0B6GAr2PKDbDxhNZksh7AEMCKFKekNi"
        // const-string: "LLeOWo0qfJ5aEilGNMg5Y9nqgC8u5H4z"
        // const-string: "bhHcjvupHtwrsEsZMKxHQW2SejO"
        // const-string: "z68meBkT3TqiKmw4pf8g7Y6845REpoZL"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.EOFException
        // type-ref: com.facebook.ads.redexgen.X.HX
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V2->A01:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V2->A01:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V2->A04:android.content.res.AssetManager
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V2->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V2->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V2->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.V2->A05:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.V2.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.content.res.AssetManager.open(java.lang.String, int):java.io.InputStream
        // invoke: java.io.InputStream.skip(long):long
        // invoke: com.facebook.ads.redexgen.X.V2.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.io.InputStream.available():int
        // invoke: com.facebook.ads.redexgen.X.Hz.ACY(java.lang.Object, com.facebook.ads.redexgen.X.Hi):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.HX.<init>(java.io.IOException):void
    }
    public final close():void {
        // registers=5, insnsUnits=53, instructions=28, tries=2
        // type-ref: com.facebook.ads.redexgen.X.HX
        // field-ref: com.facebook.ads.redexgen.X.V2->A01:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.V2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.V2->A05:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.V2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.V2->A05:com.facebook.ads.redexgen.X.Hz
        // invoke: java.io.InputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.HX.<init>(java.io.IOException):void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
    }
    public final read(byte[], int, int):int {
        // registers=12, insnsUnits=78, instructions=44, tries=1
        // type-ref: java.io.EOFException
        // type-ref: com.facebook.ads.redexgen.X.HX
        // type-ref: com.facebook.ads.redexgen.X.HX
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A02:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V2->A05:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.HX.<init>(java.io.IOException):void
        // invoke: com.facebook.ads.redexgen.X.Hz.AAE(java.lang.Object, int):void
        // invoke: com.facebook.ads.redexgen.X.HX.<init>(java.io.IOException):void
    }
}
