package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0I {
    public static byte[] A00;
    public static java.lang.String[] A01;
    public static final java.lang.String A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "QXuoBnzEZEqlDLe5TpAidegf9xy2rJp2"
        // const-string: "7apJybU8hnrRo"
        // const-string: "EvQoHUlErOdPjfZNSaWf5ex2DDXDJXA1"
        // const-string: "LIt45BVzQE0lSVvxtilRjadurhGFSSrG"
        // const-string: "9jmWu3moBjPGR65ZxocrWcXRtVvlqMhB"
        // const-string: "hX1BVtAkwY1"
        // const-string: "CWSYCufe5irzp"
        // const-string: "Wu9WCcWe3gi"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.0I
        // field-ref: com.facebook.ads.redexgen.X.0I->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0I->A02:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0I.A04():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=60, instructions=34, tries=0
        // const-string: "LolPYNkjpkoFXTyLy0qz6zydFiEDgDZo"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0I->A00:byte[]
        // field-ref: com.facebook.ads.redexgen.X.0I->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0I->A01:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.getFileExtensionFromUrl(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.webkit.MimeTypeMap.getMimeTypeFromExtension(java.lang.String):java.lang.String
    }
    public static A02(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=33, instructions=18, tries=1
        // type-ref: java.lang.IllegalStateException
        // invoke: com.facebook.ads.redexgen.X.0I.A00(int, int, int):java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: com.facebook.ads.redexgen.X.0I.A03(byte[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    public static A03(byte[]):java.lang.String {
        // registers=10, insnsUnits=46, instructions=26, tries=0
        // type-ref: java.lang.StringBuffer
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.StringBuffer.<init>():void
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: com.facebook.ads.redexgen.X.0I.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuffer.append(java.lang.String):java.lang.StringBuffer
        // invoke: java.lang.StringBuffer.toString():java.lang.String
    }
    public static A04():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0I->A00:byte[]
    }
    public static A05(java.io.Closeable):void {
        // registers=6, insnsUnits=55, instructions=30, tries=1
        // const-string: "hmoa1I9H2M6aQ"
        // const-string: "N2TaSuAno7v4j"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.0I->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0I->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.0I->A01:java.lang.String[]
        // invoke: java.io.Closeable.close():void
        // invoke: com.facebook.ads.redexgen.X.0I.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
