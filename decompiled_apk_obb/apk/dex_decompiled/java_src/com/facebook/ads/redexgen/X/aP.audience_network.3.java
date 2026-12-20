package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class aP implements com.facebook.ads.redexgen.X.72 {
    public static byte[] A02;
    public final java.lang.String A00;
    public final java.lang.String A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.aP.A03():void
    }
    public <init>(android.content.pm.Signature):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7I->A05:com.facebook.ads.redexgen.X.7I
        // field-ref: com.facebook.ads.redexgen.X.aP->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7I->A06:com.facebook.ads.redexgen.X.7I
        // field-ref: com.facebook.ads.redexgen.X.aP->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.aP.A01(android.content.pm.Signature, com.facebook.ads.redexgen.X.7I):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.aP.A01(android.content.pm.Signature, com.facebook.ads.redexgen.X.7I):java.lang.String
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aP->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(android.content.pm.Signature, com.facebook.ads.redexgen.X.7I):java.lang.String {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.security.cert.X509Certificate
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: com.facebook.ads.redexgen.X.aP.A00(int, int, int):java.lang.String
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: java.security.cert.X509Certificate.getEncoded():byte[]
        // invoke: com.facebook.ads.redexgen.X.7J.A08(byte[], com.facebook.ads.redexgen.X.7I):java.lang.String
    }
    private final A02(java.lang.Integer, org.json.JSONObject):org.json.JSONObject {
        // registers=8, insnsUnits=43, instructions=22, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.aP->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aP->A01:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.aP.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.aP.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static A03():void {
        // registers=1, insnsUnits=19, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.aP->A02:byte[]
    }
    public final A8S(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.aP
        // field-ref: com.facebook.ads.redexgen.X.aP->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aP->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aP->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aP->A01:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final AEu():int {
        // registers=4, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.aP->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aP->A00:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
    }
    public final AFG(java.lang.Object, org.json.JSONObject):org.json.JSONObject {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.aP.A02(java.lang.Integer, org.json.JSONObject):org.json.JSONObject
    }
}
