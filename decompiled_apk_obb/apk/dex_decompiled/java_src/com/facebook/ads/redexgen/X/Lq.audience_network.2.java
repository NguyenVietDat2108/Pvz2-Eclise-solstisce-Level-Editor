package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Lq {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lq.A03():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Lq->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(int, java.lang.String, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=51, instructions=25, tries=1
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Lq.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Lq.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Lq.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public static A02(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=35, instructions=20, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Lq.A00(int, int, int):java.lang.String
        // invoke: android.webkit.MimeTypeMap.getFileExtensionFromUrl(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.getMimeTypeFromExtension(java.lang.String):java.lang.String
    }
    public static A03():void {
        // registers=1, insnsUnits=31, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Lq->A00:byte[]
    }
    public static A04(java.lang.String):boolean {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lq.A02(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lq.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
}
