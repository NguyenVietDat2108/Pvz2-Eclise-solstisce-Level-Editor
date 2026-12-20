package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class V0 implements com.facebook.ads.redexgen.X.He {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public int A00;
    public com.facebook.ads.redexgen.X.Hi A01;
    public byte[] A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "moGtNK96e9Al47TRfaGhqgNZaCCQZMrY"
        // const-string: "dDjGu6T1nGcXaD4MN5VqyIi9xIOLfrVa"
        // const-string: "SRI2bo"
        // const-string: "WZDamcSmsks0kneQaoNnaVFzgRD59bga"
        // const-string: "Euhi8Hajh73EHZ"
        // const-string: "h73c4EBBc1ElpNHDE1RNYorrMsvABQfz"
        // const-string: "Cft6Vy93uvDnG7biqQNtEhDJ3"
        // const-string: "YtIQrPkH6VpJaJVwafduIvy1b"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.V0.A01():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.V0->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=67, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A03:byte[]
    }
    public final A7j():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V0->A01:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
    }
    public final ACt(com.facebook.ads.redexgen.X.Hi):long {
        // registers=11, insnsUnits=220, instructions=114, tries=1
        // const-string: "WIkZ4UHmbJsePGJfUuOe0OgY6EWx9D8V"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Af
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Af
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Af
        // field-ref: com.facebook.ads.redexgen.X.V0->A01:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V0->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A02:byte[]
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getSchemeSpecificPart():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Iy.A0l(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Af.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: java.net.URLDecoder.decode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Af.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.V0.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Af.<init>(java.lang.String):void
    }
    public final close():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V0->A01:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.V0->A02:byte[]
    }
    public final read(byte[], int, int):int {
        // registers=7, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V0->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V0->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.V0->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V0->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V0->A00:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
