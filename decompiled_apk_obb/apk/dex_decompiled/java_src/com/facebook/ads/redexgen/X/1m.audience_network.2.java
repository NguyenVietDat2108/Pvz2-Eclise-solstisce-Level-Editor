package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 1m extends android.webkit.WebViewClient {
    public boolean A00;
    public final com.facebook.ads.redexgen.X.1W A01;
    public final com.facebook.ads.redexgen.X.1l A02;
    public final boolean A03;

    public <init>(com.facebook.ads.redexgen.X.1W, com.facebook.ads.redexgen.X.1l, boolean):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1m->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.1m->A01:com.facebook.ads.redexgen.X.1W
        // field-ref: com.facebook.ads.redexgen.X.1m->A02:com.facebook.ads.redexgen.X.1l
        // field-ref: com.facebook.ads.redexgen.X.1m->A03:boolean
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    private A00():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1m->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.1m->A02:com.facebook.ads.redexgen.X.1l
        // field-ref: com.facebook.ads.AdError->CACHE_ERROR:com.facebook.ads.AdError
        // invoke: com.facebook.ads.redexgen.X.1l.ABj(com.facebook.ads.AdError):void
        // invoke: com.facebook.ads.redexgen.X.1m.A01():void
    }
    private A01():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1m->A02:com.facebook.ads.redexgen.X.1l
        // invoke: com.facebook.ads.redexgen.X.1l.ABk():void
    }
    private A02():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.1m.A00():void
    }
    public static A03(com.facebook.ads.redexgen.X.1m):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.1m.A02():void
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1m->A00:boolean
        // invoke: com.facebook.ads.redexgen.X.1m.A01():void
    }
    public final onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=8, insnsUnits=24, instructions=11, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.cw
        // field-ref: com.facebook.ads.redexgen.X.1m->A01:com.facebook.ads.redexgen.X.1W
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.facebook.ads.redexgen.X.cw.<init>(com.facebook.ads.redexgen.X.1m):void
        // invoke: com.facebook.ads.redexgen.X.1W.A08():int
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1m->A00:boolean
        // invoke: com.facebook.ads.redexgen.X.1m.A02():void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8z->A2U:int
        // invoke: com.facebook.ads.redexgen.X.O0.A02(int):void
        // invoke: com.facebook.ads.redexgen.X.1m.A00():void
    }
}
