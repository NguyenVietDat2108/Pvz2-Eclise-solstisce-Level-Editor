package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9V implements java.util.concurrent.Callable {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public final android.content.SharedPreferences A00;
    public final com.facebook.ads.redexgen.X.8U A01;
    public final com.facebook.ads.redexgen.X.99 A02;
    public final java.lang.String A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "XdxsWQHKmAYrPa6mv803llFsbG6xUBv1"
        // const-string: "0ZMGl2pSIAaZIEqvxPmnMQII5PMyDfzp"
        // const-string: "xK6bN8ERsE3qlK"
        // const-string: "WJOztIfqKvqLg1zb8DcclROO5I1m6hYl"
        // const-string: "NZ35AS4Ok4U2uFg9Bn0RAVLmEZFAhNaA"
        // const-string: "i6NGDYiwjEbiTB59W8H8ewYatIcL2Rm5"
        // const-string: "tt3j"
        // const-string: "3tQ5yRyF2hXRO3n7qZm1zDaXW"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9V->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.9V.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.99, android.content.SharedPreferences, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.9V->A02:com.facebook.ads.redexgen.X.99
        // field-ref: com.facebook.ads.redexgen.X.9V->A00:android.content.SharedPreferences
        // field-ref: com.facebook.ads.redexgen.X.9V->A03:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private final A00():java.lang.Boolean {
        // registers=9, insnsUnits=203, instructions=102, tries=0
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: org.json.JSONObject
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.9V->A02:com.facebook.ads.redexgen.X.99
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.9V->A00:android.content.SharedPreferences
        // field-ref: com.facebook.ads.redexgen.X.9V->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.9V->A01:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.8z->A18:int
        // invoke: com.facebook.ads.redexgen.X.9V.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.JQ.A1q(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.99.A0B():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9V.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Lp.A01(com.facebook.ads.redexgen.X.8U):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.XJ.A05(com.facebook.ads.redexgen.X.8U, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.XJ.A06(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.XJ.A02():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.facebook.ads.redexgen.X.XJ.A07():java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.facebook.ads.redexgen.X.JQ.A13(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.XJ.A05(com.facebook.ads.redexgen.X.8U, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.9V.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
        // invoke: com.facebook.ads.redexgen.X.90.A04(int):void
        // invoke: com.facebook.ads.redexgen.X.90.A08(boolean):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.9V.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.9V.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.90.A05(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.9V.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8z(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.XJ.A06(java.lang.String):java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=7, insnsUnits=55, instructions=31, tries=0
        // const-string: "ijq86j9eF5Bfako4vk0V9m1lrfYXSgO1"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9V->A04:byte[]
        // field-ref: com.facebook.ads.redexgen.X.9V->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.9V->A05:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=35, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.9V->A04:byte[]
    }
    public final call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.9V.A00():java.lang.Boolean
    }
}
