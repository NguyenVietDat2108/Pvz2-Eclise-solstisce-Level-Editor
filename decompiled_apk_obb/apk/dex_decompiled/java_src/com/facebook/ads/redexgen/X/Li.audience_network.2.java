package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Li {
    public static byte[] A00;
    public static final java.lang.String A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Li
        // field-ref: com.facebook.ads.redexgen.X.Li->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Li.A05():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(boolean):com.facebook.ads.redexgen.X.Lh {
        // registers=6, insnsUnits=58, instructions=33, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Lh->A04:com.facebook.ads.redexgen.X.Lh
        // field-ref: com.facebook.ads.redexgen.X.Lh->A06:com.facebook.ads.redexgen.X.Lh
        // field-ref: com.facebook.ads.redexgen.X.Li->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Lh->A05:com.facebook.ads.redexgen.X.Lh
        // invoke: com.facebook.ads.redexgen.X.Li.A07():boolean
        // invoke: com.facebook.ads.redexgen.X.Li.A06():boolean
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Li.A08(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Li->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=7, instructions=5, tries=1
        // invoke: com.facebook.ads.redexgen.X.Li.A03(android.content.Context):java.lang.String
    }
    public static A03(android.content.Context):java.lang.String {
        // registers=8, insnsUnits=79, instructions=41, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: com.facebook.ads.redexgen.X.Li.A04(android.content.pm.Signature):java.security.PublicKey
        // invoke: java.security.PublicKey.getEncoded():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: com.facebook.ads.redexgen.X.Lp.A04(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static A04(android.content.pm.Signature):java.security.PublicKey {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: java.security.cert.Certificate.getPublicKey():java.security.PublicKey
    }
    public static A05():void {
        // registers=1, insnsUnits=49, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Li->A00:byte[]
    }
    public static A06():boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: android.os.Build->TAGS:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static A07():boolean {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.io.File
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public static A08(java.lang.String):boolean {
        // registers=9, insnsUnits=82, instructions=47, tries=0
        // type-ref: java.io.File
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.lang.System.getenv(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Li.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
