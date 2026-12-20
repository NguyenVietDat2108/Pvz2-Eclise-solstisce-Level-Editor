package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9F {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public final java.lang.String A00;
    public final java.lang.String A01;
    public final java.util.Map A02;
    public final org.json.JSONObject A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "MRuBx"
        // const-string: "tnrUNtkj"
        // const-string: "pjyIxrC6Yt5E7Bc8e3CsDS5x0xMg"
        // const-string: "2xISKY0hJDtdJSu4Q6JXzE3xpGdbyGij"
        // const-string: "ditV1dZQcpc"
        // const-string: "LaRPF5Qegj7e827D6k5bX2o3j9w5"
        // const-string: "b"
        // const-string: "ieJW9hY3GIu"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9F->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.9F.A01():void
    }
    public <init>(java.lang.String, java.lang.String, org.json.JSONObject, org.json.JSONArray):void {
        // registers=11, insnsUnits=116, instructions=61, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.util.LinkedList
        // type-ref: java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9F->A02:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.9F->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9F->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9F->A03:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.9F->A02:java.util.Map
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.9F->A02:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.facebook.ads.redexgen.X.9J.values():com.facebook.ads.redexgen.X.9J[]
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.9F.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9F.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9J.valueOf(java.lang.String):com.facebook.ads.redexgen.X.9J
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9F->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "sekG1ort6wl"
        // const-string: "5zf1LSqUL7z"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.9F->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9F->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9F->A04:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A02():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9F->A00:java.lang.String
    }
    public final A03(com.facebook.ads.redexgen.X.9J):java.util.List {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9F->A02:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final A04():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9F->A03:org.json.JSONObject
    }
}
