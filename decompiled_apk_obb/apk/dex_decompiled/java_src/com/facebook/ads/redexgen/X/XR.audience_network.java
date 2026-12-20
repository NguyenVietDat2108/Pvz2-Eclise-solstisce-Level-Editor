package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class XR implements com.facebook.ads.redexgen.X.0S {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final com.facebook.ads.redexgen.X.8U A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "EcOoOPxvgIM5VM8gU5MNIX90mja3CaI7"
        // const-string: "nhJ"
        // const-string: "HCYDUCxXnFbS3htlRPDiG7BoiyzyMxIV"
        // const-string: "Fv3YAwH75PiBj9X6AN971g"
        // const-string: "yIx"
        // const-string: ""
        // const-string: "9xkhFmOksAfwag3lVFNPfz"
        // const-string: "xjMRz"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.XR->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.XR.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.8U):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.XR->A00:com.facebook.ads.redexgen.X.8U
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.XR->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=4, insnsUnits=73, instructions=25, tries=0
        // const-string: "mKsg4hxQhHaV0fiKABuoeRg1A6SJU8YP"
        // const-string: "TgUrCFxQKf96ICwhyLjRHk1rYV6JKdAm"
        // type-ref: java.lang.RuntimeException
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.XR->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.XR->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.XR->A01:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private A02(int, java.lang.String, org.json.JSONObject, boolean):void {
        // registers=11, insnsUnits=131, instructions=63, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.XR->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.XR->A00:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.XR->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.90.A05(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
        // invoke: com.facebook.ads.redexgen.X.90.A07(boolean):void
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8t.A0H(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8z(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final A90(com.facebook.ads.redexgen.X.0T, org.json.JSONObject):void {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.XJ->A09:com.facebook.ads.redexgen.X.0T[]
        // invoke: java.util.Arrays.binarySearch(java.lang.Object[], java.lang.Object):int
        // invoke: com.facebook.ads.redexgen.X.0T.A02():int
        // invoke: com.facebook.ads.redexgen.X.0T.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.XR.A02(int, java.lang.String, org.json.JSONObject, boolean):void
    }
    public final A9C(int, org.json.JSONObject):void {
        // registers=7, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.XR.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.XR.A02(int, java.lang.String, org.json.JSONObject, boolean):void
    }
}
