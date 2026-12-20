package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Or {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public final int A00;
    public final java.lang.String A01;
    public final java.lang.String A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "fp2CaqTj"
        // const-string: "LAEvMYTNrmfm1C97qtviMkf2yRu1DYDl"
        // const-string: "t6JdD3of0IxrOsKa9BA81q59Uli9AsT8"
        // const-string: "gJC7p3UN"
        // const-string: "wkhfqpsDh9pZ7alJINp4k3fYjwmP5ybd"
        // const-string: "PXJ05dfTFyjTm8LhPchB38r6NC9RTsQv"
        // const-string: "bBNwT5q5CTYqEWiLjNbWq9cYv9"
        // const-string: "kUvPfRU87m3C3sqCb"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Or->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Or.A03():void
    }
    public <init>(java.lang.String, java.lang.String, int):void {
        // registers=7, insnsUnits=35, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Or->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Or->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Or->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
    }
    private A00(java.lang.String):com.facebook.ads.redexgen.X.90 {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.90
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Or.A02():org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.90.A05(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Or->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02():org.json.JSONObject {
        // registers=7, insnsUnits=75, instructions=37, tries=1
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.Or->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Or->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Or->A01:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static A03():void {
        // registers=1, insnsUnits=62, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Or->A03:byte[]
    }
    public final A04(int, java.lang.String):void {
        // registers=8, insnsUnits=60, instructions=32, tries=0
        // const-string: "oo4WYpYrHyZLXSXdo0EivsHVHotPm1t3"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Or->A04:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Or->A04:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.8T.A00():com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.Or.A00(java.lang.String):com.facebook.ads.redexgen.X.90
        // invoke: com.facebook.ads.redexgen.X.Or.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
