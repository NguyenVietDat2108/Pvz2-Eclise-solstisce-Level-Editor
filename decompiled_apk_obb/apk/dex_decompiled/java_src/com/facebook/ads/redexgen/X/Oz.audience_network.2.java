package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Oz extends android.webkit.WebChromeClient {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.P4 A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Oz.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.P4):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Oz->A00:com.facebook.ads.redexgen.X.P4
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.P4, com.facebook.ads.redexgen.X.Ox):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Oz.<init>(com.facebook.ads.redexgen.X.P4):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Oz->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=27, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Oz->A01:byte[]
    }
    public final onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=6, insnsUnits=106, instructions=52, tries=1
        // type-ref: org.json.JSONObject
        // field-ref: android.webkit.ConsoleMessage$MessageLevel->ERROR:android.webkit.ConsoleMessage$MessageLevel
        // field-ref: com.facebook.ads.redexgen.X.Oz->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.Jn->A0N:com.facebook.ads.redexgen.X.Jn
        // field-ref: com.facebook.ads.redexgen.X.Oz->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.8z->A0v:int
        // field-ref: com.facebook.ads.redexgen.X.Oz->A00:com.facebook.ads.redexgen.X.P4
        // invoke: android.webkit.ConsoleMessage.messageLevel():android.webkit.ConsoleMessage$MessageLevel
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Oz.A00(int, int, int):java.lang.String
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Oz.A00(int, int, int):java.lang.String
        // invoke: android.webkit.ConsoleMessage.lineNumber():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.Oz.A00(int, int, int):java.lang.String
        // invoke: android.webkit.ConsoleMessage.sourceId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P4.A04(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Jo
        // invoke: com.facebook.ads.redexgen.X.Jo.A02(com.facebook.ads.redexgen.X.Jn, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.P4.A05(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Or
        // invoke: com.facebook.ads.redexgen.X.Or.A04(int, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.P4.A03(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A4y(java.lang.String):void
        // invoke: android.webkit.WebChromeClient.onConsoleMessage(android.webkit.ConsoleMessage):boolean
    }
}
