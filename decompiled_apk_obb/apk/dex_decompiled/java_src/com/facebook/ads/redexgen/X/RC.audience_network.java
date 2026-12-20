package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class RC {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.RC.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.RC->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(byte[], java.lang.String):java.lang.String {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.reset():void
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    public static A02():void {
        // registers=1, insnsUnits=43, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.RC->A00:byte[]
    }
    public static A03(javax.net.ssl.HttpsURLConnection, java.util.Set, java.util.Set):void {
        // registers=9, insnsUnits=104, instructions=59, tries=1
        // type-ref: java.security.cert.X509Certificate
        // type-ref: java.security.cert.CertificateException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.RC.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.RC.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: javax.net.ssl.HttpsURLConnection.getServerCertificates():java.security.cert.Certificate[]
        // invoke: java.security.cert.X509Certificate.getEncoded():byte[]
        // invoke: com.facebook.ads.redexgen.X.RC.A01(byte[], java.lang.String):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.security.cert.X509Certificate.getPublicKey():java.security.PublicKey
        // invoke: java.security.PublicKey.getEncoded():byte[]
        // invoke: com.facebook.ads.redexgen.X.RC.A01(byte[], java.lang.String):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.RC.A00(int, int, int):java.lang.String
        // invoke: java.security.cert.CertificateException.<init>(java.lang.String):void
    }
}
