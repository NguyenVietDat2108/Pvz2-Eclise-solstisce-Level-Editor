package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Jq {
    public static byte[] A00;
    public static final java.util.Map A01;
    public static final java.util.Map A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.Jq->A02:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Jq->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Jq.A03():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Jq->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Jq->A01:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public static A02(com.facebook.ads.redexgen.X.Xo, org.json.JSONArray):java.util.List {
        // registers=9, insnsUnits=47, instructions=24, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.8z->A12:int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Jq.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public static A03():void {
        // registers=1, insnsUnits=42, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Jq->A00:byte[]
    }
    public static A04(android.view.View, com.facebook.ads.redexgen.X.Jo, com.facebook.ads.redexgen.X.Jn):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Jp
        // invoke: com.facebook.ads.redexgen.X.Jp.<init>(com.facebook.ads.redexgen.X.Jo, com.facebook.ads.redexgen.X.Jn):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    public static A05(com.facebook.ads.redexgen.X.Xo, java.lang.String, long):void {
        // registers=9, insnsUnits=54, instructions=25, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Jo
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.Jn->A0D:com.facebook.ads.redexgen.X.Jn
        // invoke: com.facebook.ads.redexgen.X.8U.A08():com.facebook.ads.redexgen.X.Jg
        // invoke: com.facebook.ads.redexgen.X.Jo.<init>(java.lang.String, com.facebook.ads.redexgen.X.Jg):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.MC.A06(long):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jq.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.MC.A04(long):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jq.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jo.A02(com.facebook.ads.redexgen.X.Jn, java.util.Map):void
    }
    public static A06(com.facebook.ads.redexgen.X.Xo, org.json.JSONObject, long, java.lang.String):void {
        // registers=13, insnsUnits=73, instructions=41, tries=0
        // type-ref: java.util.List
        // field-ref: com.facebook.ads.redexgen.X.Jq->A02:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Jq->A02:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Jq.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Jq.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Jq.A02(com.facebook.ads.redexgen.X.Xo, org.json.JSONArray):java.util.List
        // invoke: com.facebook.ads.redexgen.X.Jq.A07(com.facebook.ads.redexgen.X.Xo, org.json.JSONObject, java.util.List, long, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Jq.A07(com.facebook.ads.redexgen.X.Xo, org.json.JSONObject, java.util.List, long, java.lang.String):void
    }
    public static A07(com.facebook.ads.redexgen.X.Xo, org.json.JSONObject, java.util.List, long, java.lang.String):void {
        // registers=9, insnsUnits=28, instructions=14, tries=0
        // invoke: com.facebook.ads.redexgen.X.Jq.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jq.A08(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Jq.A09(java.lang.String, java.util.List):void
        // invoke: com.facebook.ads.redexgen.X.Jq.A05(com.facebook.ads.redexgen.X.Xo, java.lang.String, long):void
    }
    public static A08(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Jq->A01:java.util.Map
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static A09(java.lang.String, java.util.List):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Jq->A02:java.util.Map
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static A0A(java.lang.String, com.facebook.ads.redexgen.X.Jn):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.redexgen.X.Jn.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jq.A0B(java.lang.String, java.lang.String):boolean
    }
    public static A0B(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.util.List
        // field-ref: com.facebook.ads.redexgen.X.Jq->A02:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Jq->A02:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
}
