package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Nx extends android.webkit.WebViewClient {
    public static byte[] A04;
    public java.lang.ref.WeakReference A00;
    public final java.lang.ref.WeakReference A01;
    public final java.lang.ref.WeakReference A02;
    public final java.lang.ref.WeakReference A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Nx.A01():void
    }
    public <init>(java.lang.ref.WeakReference, java.lang.ref.WeakReference, java.lang.ref.WeakReference):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nx->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nx->A02:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nx->A03:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nx->A00:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Nx->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=56, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Nx->A04:byte[]
    }
    private A02(android.webkit.WebView, java.lang.String):boolean {
        // registers=12, insnsUnits=195, instructions=99, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Xo
        // type-ref: android.content.Intent
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.Nx->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.8z->A2R:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.T4.A0B():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.T4.A0B():boolean
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.content.Intent.parseUri(java.lang.String, int):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.setSelector(android.content.Intent):void
        // invoke: com.facebook.ads.redexgen.X.Xo.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: com.facebook.ads.redexgen.X.LL.A0B(com.facebook.ads.redexgen.X.Xo, android.content.Intent):boolean
        // invoke: android.webkit.WebView.goBack():void
        // invoke: com.facebook.ads.redexgen.X.T4.A0B():boolean
        // invoke: com.facebook.ads.redexgen.X.Lq.A04(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.T4.A06():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.facebook.ads.redexgen.X.LL.A0B(com.facebook.ads.redexgen.X.Xo, android.content.Intent):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8z(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0R.A8E(java.lang.String):void
    }
    public final A03(java.lang.ref.WeakReference):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Nx->A00:java.lang.ref.WeakReference
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=54, instructions=25, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nr
        // type-ref: com.facebook.ads.redexgen.X.Nu
        // type-ref: com.facebook.ads.redexgen.X.Nv
        // field-ref: com.facebook.ads.redexgen.X.Nx->A03:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nx->A02:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.Nx->A00:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nr.A03():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nu.ABd(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.webkit.WebView.canGoBack():boolean
        // invoke: com.facebook.ads.redexgen.X.Nv.AA8(boolean):void
        // invoke: android.webkit.WebView.canGoForward():boolean
        // invoke: com.facebook.ads.redexgen.X.Nv.AAn(boolean):void
    }
    public final onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nu
        // field-ref: com.facebook.ads.redexgen.X.Nx->A02:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nu.ABf(java.lang.String):void
    }
    public final onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=63, instructions=29, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Nx->A01:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lq.A01(int, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A8B(java.lang.String):void
    }
    public final onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=11, insnsUnits=75, instructions=35, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xo
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Nx->A01:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Nx.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lq.A01(int, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A8B(java.lang.String):void
    }
    public final onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.Nx->A01:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A8C():void
    }
    public final onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.Nx->A01:java.lang.ref.WeakReference
        // invoke: android.webkit.WebViewClient.onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A8D():void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Nu
        // field-ref: com.facebook.ads.redexgen.X.8z->A2S:int
        // field-ref: com.facebook.ads.redexgen.X.Nx->A02:java.lang.ref.WeakReference
        // invoke: com.facebook.ads.redexgen.X.O0.A02(int):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Nu.AC3():void
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Nx.A02(android.webkit.WebView, java.lang.String):boolean
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.Nx.A02(android.webkit.WebView, java.lang.String):boolean
    }
}
