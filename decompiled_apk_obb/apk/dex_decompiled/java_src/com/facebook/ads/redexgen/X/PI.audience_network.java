package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class PI {
    public static byte[] A00;
    public static java.lang.String[] A01;
    public static final java.lang.String A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "qzld4Qy39Azn7KYrj1sXbPZPr2qv6GgB"
        // const-string: "1yyYiWnNu"
        // const-string: "Zg1voNH89a01plQdKkVOTIE3hJJ00If9"
        // const-string: "AO"
        // const-string: "oO"
        // const-string: "LhD7lTYtuMCYkgD1PnemOg5ERT23PX0"
        // const-string: "YB3LukNHUN2DaV56yaS9yy46zwl6QYin"
        // const-string: "pfYbPlfLNAe5pcAyURRpn9lPUi7k7Z7a"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.PI
        // field-ref: com.facebook.ads.redexgen.X.PI->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PI->A02:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PI.A04():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.7U, android.webkit.WebResourceRequest, com.facebook.ads.redexgen.X.PG, boolean):android.webkit.WebResourceResponse {
        // registers=13, insnsUnits=279, instructions=130, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileInputStream
        // type-ref: com.facebook.ads.redexgen.X.SK
        // type-ref: com.facebook.ads.redexgen.X.PA
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.PG->A06:boolean
        // field-ref: com.facebook.ads.redexgen.X.PG->A02:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.PG->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PG->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PG->A03:java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.PG->A04:java.util.ArrayList
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.net.URLConnection.guessContentTypeFromName(java.lang.String):java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7U.A0M(java.lang.String):java.io.File
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A00():com.facebook.ads.redexgen.X.Xn
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.facebook.ads.redexgen.X.SK.<init>(com.facebook.ads.redexgen.X.Xo, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PA.<init>(com.facebook.ads.redexgen.X.Xn, java.io.FileInputStream, com.facebook.ads.redexgen.X.P9):void
        // invoke: com.facebook.ads.redexgen.X.PI.A02(java.util.HashMap, java.lang.String, java.io.InputStream):android.webkit.WebResourceResponse
        // invoke: com.facebook.ads.redexgen.X.PI.A01(java.util.HashMap, java.lang.String, java.io.File):android.webkit.WebResourceResponse
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7U.A0N(java.lang.String):java.io.File
        // invoke: com.facebook.ads.redexgen.X.PI.A01(java.util.HashMap, java.lang.String, java.io.File):android.webkit.WebResourceResponse
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.P7.A00(com.facebook.ads.redexgen.X.Xo, android.webkit.WebResourceRequest, android.net.Uri, java.lang.String, java.util.HashMap):android.webkit.WebResourceResponse
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static A01(java.util.HashMap, java.lang.String, java.io.File):android.webkit.WebResourceResponse {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.FileInputStream
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.facebook.ads.redexgen.X.PI.A02(java.util.HashMap, java.lang.String, java.io.InputStream):android.webkit.WebResourceResponse
    }
    public static A02(java.util.HashMap, java.lang.String, java.io.InputStream):android.webkit.WebResourceResponse {
        // registers=11, insnsUnits=21, instructions=13, tries=0
        // type-ref: android.webkit.WebResourceResponse
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: android.webkit.WebResourceResponse.<init>(java.lang.String, java.lang.String, int, java.lang.String, java.util.Map, java.io.InputStream):void
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PI->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=4, insnsUnits=139, instructions=24, tries=0
        // const-string: "7l6kM9ADseoG9RLfCJpKjz7J"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.PI->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PI->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.PI->A00:byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A05(com.facebook.ads.redexgen.X.8U, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=69, instructions=34, tries=1
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.8z->A0t:int
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.90.A05(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.PI.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8z(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public static A06(com.facebook.ads.redexgen.X.8U, java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.PI.A05(com.facebook.ads.redexgen.X.8U, java.lang.String, java.lang.String):void
    }
}
