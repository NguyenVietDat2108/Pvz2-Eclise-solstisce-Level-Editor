package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class SN extends com.facebook.ads.redexgen.X.O0 {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.P4 A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.SN.A04():void
    }
    public <init>(com.facebook.ads.redexgen.X.P4, com.facebook.ads.redexgen.X.Xo):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.O0.<init>(com.facebook.ads.redexgen.X.Xo):void
        // invoke: com.facebook.ads.redexgen.X.SN.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setAllowFileAccess(boolean):void
        // invoke: com.facebook.ads.redexgen.X.SN.setBackgroundColor(int):void
    }
    private A01(int, int, int):int {
        // registers=7, insnsUnits=35, instructions=20, tries=0
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.SN->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=46, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.SN->A01:byte[]
    }
    private getDynamicWebViewHeight():int {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.P4.A01(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.18
        // invoke: com.facebook.ads.redexgen.X.18.A0c():org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.SN.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
    }
    private getDynamicWebViewWidth():int {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.P4.A01(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.18
        // invoke: com.facebook.ads.redexgen.X.18.A0c():org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.SN.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
    }
    public final A0D():android.webkit.WebChromeClient {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Oz
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.Oz.<init>(com.facebook.ads.redexgen.X.P4, com.facebook.ads.redexgen.X.Ox):void
    }
    public final A0E():android.webkit.WebViewClient {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.P0
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.P0.<init>(com.facebook.ads.redexgen.X.P4, com.facebook.ads.redexgen.X.Ox):void
    }
    public final onMeasure(int, int):void {
        // registers=14, insnsUnits=143, instructions=80, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // invoke: com.facebook.ads.redexgen.X.SN.getDynamicWebViewWidth():int
        // invoke: com.facebook.ads.redexgen.X.SN.getDynamicWebViewHeight():int
        // invoke: com.facebook.ads.redexgen.X.O0.onMeasure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: com.facebook.ads.redexgen.X.SN.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.facebook.ads.redexgen.X.SN.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.facebook.ads.redexgen.X.SN.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.getWidth():int
        // invoke: android.view.ViewGroup.getWidth():int
        // invoke: android.view.ViewGroup.getHeight():int
        // invoke: android.view.ViewGroup.getHeight():int
        // invoke: com.facebook.ads.redexgen.X.SN.A01(int, int, int):int
        // invoke: com.facebook.ads.redexgen.X.SN.A01(int, int, int):int
        // invoke: java.lang.Math.abs(float):float
        // invoke: com.facebook.ads.redexgen.X.SN.setMeasuredDimension(int, int):void
    }
    public final onTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.SN->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.P4.A06(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Ot
        // invoke: com.facebook.ads.redexgen.X.P4.A06(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Ot
        // invoke: com.facebook.ads.redexgen.X.Ot.ACU(android.view.View, android.view.MotionEvent):void
        // invoke: com.facebook.ads.redexgen.X.O0.onTouchEvent(android.view.MotionEvent):boolean
    }
}
