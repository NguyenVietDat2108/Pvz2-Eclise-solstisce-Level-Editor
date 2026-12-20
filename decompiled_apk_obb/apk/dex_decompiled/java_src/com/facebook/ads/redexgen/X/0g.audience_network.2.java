package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0g {
    public static byte[] A00;
    public static final java.lang.String A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.0g
        // field-ref: com.facebook.ads.redexgen.X.0g->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0g.A03():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map):com.facebook.ads.redexgen.X.0f {
        // registers=12, insnsUnits=12, instructions=10, tries=0
        // invoke: com.facebook.ads.redexgen.X.0g.A01(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, boolean, boolean):com.facebook.ads.redexgen.X.0f
    }
    public static A01(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, boolean, boolean):com.facebook.ads.redexgen.X.0f {
        // registers=22, insnsUnits=287, instructions=151, tries=2
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: com.facebook.ads.redexgen.X.db
        // type-ref: com.facebook.ads.redexgen.X.dc
        // type-ref: com.facebook.ads.redexgen.X.Fp
        // type-ref: com.facebook.ads.redexgen.X.Fy
        // type-ref: com.facebook.ads.redexgen.X.Fq
        // type-ref: com.facebook.ads.redexgen.X.Fz
        // field-ref: com.facebook.ads.redexgen.X.8z->A1s:int
        // field-ref: com.facebook.ads.redexgen.X.0g->A01:java.lang.String
        // invoke: android.net.Uri.getAuthority():java.lang.String
        // invoke: android.net.Uri.getAuthority():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.internal.util.activity.ActivityUtils.A00():android.app.Activity
        // invoke: com.facebook.ads.redexgen.X.0m.A00(com.facebook.ads.redexgen.X.Jg, android.app.Activity):com.facebook.ads.redexgen.X.0m
        // invoke: java.lang.String.hashCode():int
        // invoke: com.facebook.ads.redexgen.X.db.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri):void
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.dc.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Fp.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, com.facebook.ads.redexgen.X.0m, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Fy.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.Fq.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, com.facebook.ads.redexgen.X.0m, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Fz.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, com.facebook.ads.redexgen.X.0m, boolean):void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0g->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=64, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0g->A00:byte[]
    }
    public static A04(java.lang.String):boolean {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.0g.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
}
