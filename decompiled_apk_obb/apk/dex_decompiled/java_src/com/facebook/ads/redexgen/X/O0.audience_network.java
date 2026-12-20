package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class O0 extends android.webkit.WebView {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final java.lang.String A03;
    public boolean A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "wCfyxoFTZ1jJ20JoleL2PfrggSS6BF65"
        // const-string: "Rc2rUHoB5tN3gwl7phNiRTFEm74RUGaD"
        // const-string: "k3E8g92vqjz0P264LqfNkGJlcmiFj3XN"
        // const-string: "5IFC"
        // const-string: "4VKGug1amLvDa4cy8fz1MnlZuIkeI9i2"
        // const-string: "ilhy"
        // const-string: "oZlIL0UAu4uBBRacqgrbUbhUTaUcQiCc"
        // const-string: "IlF4AsfZVSat8w0D1JV7TLHsmvDiF9Hf"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.O0
        // field-ref: com.facebook.ads.redexgen.X.O0->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.O0->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O0.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(android.app.Activity, com.facebook.ads.redexgen.X.Xo):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.O0.A03(com.facebook.ads.redexgen.X.8U):void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.O0.A03(com.facebook.ads.redexgen.X.8U):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.O0->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=46, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.O0->A01:byte[]
    }
    public static A02(int):void {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // type-ref: com.facebook.ads.redexgen.X.90
        // invoke: com.facebook.ads.redexgen.X.8T.A00():com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.O0.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.O0.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    private A03(com.facebook.ads.redexgen.X.8U):void {
        // registers=8, insnsUnits=142, instructions=69, tries=1
        // const-string: "3VK0"
        // const-string: "3PNm"
        // type-ref: java.lang.RuntimeException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.O0->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.O0->A02:java.lang.String[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.O0->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O0.A0D():android.webkit.WebChromeClient
        // invoke: com.facebook.ads.redexgen.X.O0.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.facebook.ads.redexgen.X.O0.A0E():android.webkit.WebViewClient
        // invoke: com.facebook.ads.redexgen.X.O0.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.facebook.ads.redexgen.X.O6.A04(android.webkit.WebView):void
        // invoke: com.facebook.ads.redexgen.X.O0.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setDomStorageEnabled(boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.getSettings():android.webkit.WebSettings
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.O0.setWebContentsDebuggingEnabled(boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.setHorizontalScrollBarEnabled(boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.setHorizontalScrollbarOverlay(boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.setVerticalScrollBarEnabled(boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.setVerticalScrollbarOverlay(boolean):void
        // invoke: android.webkit.CookieManager.getInstance():android.webkit.CookieManager
        // invoke: android.webkit.CookieManager.setAcceptThirdPartyCookies(android.webkit.WebView, boolean):void
        // invoke: com.facebook.ads.redexgen.X.O0.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private A04(java.lang.String):void {
        // registers=6, insnsUnits=29, instructions=13, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O0.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O0.loadUrl(java.lang.String):void
    }
    public final A05(java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.facebook.ads.redexgen.X.O0.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
        // invoke: com.facebook.ads.redexgen.X.O0.A04(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.O0.A04(java.lang.String):void
    }
    public final A06():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O0->A00:boolean
    }
    public A0D():android.webkit.WebChromeClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.webkit.WebChromeClient
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    public A0E():android.webkit.WebViewClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nz
        // invoke: com.facebook.ads.redexgen.X.Nz.<init>(com.facebook.ads.redexgen.X.O0):void
    }
    public destroy():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O0->A00:boolean
        // invoke: android.webkit.WebView.destroy():void
    }
}
