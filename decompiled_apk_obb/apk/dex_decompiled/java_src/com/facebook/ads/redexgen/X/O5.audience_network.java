package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class O5 extends android.webkit.WebViewClient {
    public static byte[] A0B;
    public static java.lang.String[] A0C;
    public java.util.Date A00;
    public boolean A01;
    public final com.facebook.ads.redexgen.X.Xo A02;
    public final java.lang.ref.WeakReference A03;
    public final java.lang.ref.WeakReference A04;
    public final java.lang.ref.WeakReference A05;
    public final java.lang.ref.WeakReference A06;
    public final java.lang.ref.WeakReference A07;
    public final java.util.concurrent.atomic.AtomicInteger A08;
    public final java.util.concurrent.atomic.AtomicReference A09;
    public final boolean A0A;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "dutFbLT0SJ7F8tp2omMpyLiOAYVHs"
        // const-string: "eQZAVGISCoayl61p0XGnY6zF77MwgQ"
        // const-string: "oGFUl4XXjxY0ysGh9uHTM5Bs0jmGzYfS"
        // const-string: "nw1FzUJk4sGWtK2y2h7dLK31U1IoYOTN"
        // const-string: "MQohGS04hBsrr"
        // const-string: "rz5lEB2hDVgjaI0SM6Y5mQ12Lmz2ba"
        // const-string: "Gakm8d7sZsS0Gn2hVSl3GYNL92Z8TRo6"
        // const-string: "Ty7sQNcmLenaFb4R0BQbvtPuiVx7Fgst"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.O5->A0C:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.O5.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, java.lang.ref.WeakReference, java.lang.ref.WeakReference, java.lang.ref.WeakReference, java.lang.ref.WeakReference, java.lang.ref.WeakReference, java.util.concurrent.atomic.AtomicInteger, java.util.concurrent.atomic.AtomicReference, boolean):void {
        // registers=11, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O5->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A04:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A07:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A06:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A05:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A03:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A08:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.O5->A09:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A0A:boolean
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    private A00():android.webkit.WebResourceResponse {
        // registers=12, insnsUnits=74, instructions=38, tries=0
        // type-ref: android.webkit.WebResourceResponse
        // type-ref: java.io.ByteArrayInputStream
        // field-ref: java.nio.charset.StandardCharsets->UTF_8:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.name():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.util.Collections.singletonMap(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: android.webkit.WebResourceResponse.<init>(java.lang.String, java.lang.String, int, java.lang.String, java.util.Map, java.io.InputStream):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.O5->A0B:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=171, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.O5->A0B:byte[]
    }
    private A03(int, java.lang.CharSequence, long):void {
        // registers=13, insnsUnits=142, instructions=68, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.O5->A09:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.8z->A2T:int
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->WEB_VIEW_FAILED_TO_LOAD:com.facebook.ads.internal.protocol.AdErrorType
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getDefaultErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    private A04(int, java.lang.String):void {
        // registers=7, insnsUnits=74, instructions=36, tries=0
        // type-ref: java.util.Date
        // type-ref: com.facebook.ads.redexgen.X.O3
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A00:java.util.Date
        // field-ref: com.facebook.ads.redexgen.X.O5->A04:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A04:java.lang.ref.WeakReference
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AFd():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AFe(int, java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.getTime():long
        // invoke: com.facebook.ads.redexgen.X.O5.A03(int, java.lang.CharSequence, long):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.O3.AAl(int, java.lang.String):void
    }
    private final A05(android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=8, insnsUnits=89, instructions=45, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lq.A01(int, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: com.facebook.ads.redexgen.X.0R.AFi(int, java.lang.String):void
    }
    public static A06(com.facebook.ads.redexgen.X.O5, int, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.O5.A04(int, java.lang.String):void
    }
    private A07(java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=113, instructions=53, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.O5->A09:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.8z->A2Q:int
        // field-ref: com.facebook.ads.internal.protocol.AdErrorType->WEB_VIEW_CACHE_FILE_WAS_DENIED:com.facebook.ads.internal.protocol.AdErrorType
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getDefaultErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    private A08(android.net.Uri):boolean {
        // registers=9, insnsUnits=174, instructions=86, tries=0
        // const-string: "e0NZ0IpncKNbspdHVbaE77hYKi1pXgCT"
        // const-string: "yXDUwGubOAV6buqiBYARa4GXiUTiAdtJ"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.O5->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.O5->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A0C:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.O5->A0C:java.lang.String[]
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.isDebug():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7U.A09(com.facebook.ads.redexgen.X.8U):java.util.List
        // invoke: com.facebook.ads.redexgen.X.O5.A0A(java.lang.String, java.util.List):boolean
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.isDebug():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Sv.A03():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A07(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A09(com.facebook.ads.redexgen.X.O5):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O5->A01:boolean
    }
    public static A0A(java.lang.String, java.util.List):boolean {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=6, insnsUnits=65, instructions=34, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.facebook.ads.redexgen.X.Sv
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A03:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A03:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A05:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A05:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A03:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A01:boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.0R.AFf(boolean):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Sv.A0F():void
    }
    public final onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=8, insnsUnits=40, instructions=18, tries=0
        // type-ref: java.util.Date
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.Sw
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A00:java.util.Date
        // field-ref: com.facebook.ads.redexgen.X.O5->A08:java.util.concurrent.atomic.AtomicInteger
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AFg():void
        // invoke: java.util.Date.<init>():void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Sw.<init>(com.facebook.ads.redexgen.X.O5):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public final onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O5->A01:boolean
        // invoke: com.facebook.ads.redexgen.X.O5.A04(int, java.lang.String):void
    }
    public final onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=9, insnsUnits=108, instructions=51, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.O5->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.JQ.A0q(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.O5.A01(int, int, int):java.lang.String
        // invoke: android.webkit.WebResourceRequest.isForMainFrame():boolean
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O5.A04(int, java.lang.String):void
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: java.lang.StringBuilder.<init>():void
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
        // invoke: com.facebook.ads.redexgen.X.0R.AFh(java.lang.String):void
    }
    public final onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: com.facebook.ads.redexgen.X.O5.A05(android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
    }
    public final onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O5->A02:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AFj():void
        // invoke: android.webkit.SslErrorHandler.cancel():void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.O3
        // field-ref: com.facebook.ads.redexgen.X.8z->A2P:int
        // field-ref: com.facebook.ads.redexgen.X.O5->A04:java.lang.ref.WeakReference
        // invoke: com.facebook.ads.redexgen.X.O0.A02(int):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.O3.ACr():void
    }
    public final shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.O5->A0A:boolean
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.O5.A08(android.net.Uri):boolean
        // invoke: com.facebook.ads.redexgen.X.O5.A00():android.webkit.WebResourceResponse
        // invoke: com.facebook.ads.redexgen.X.O5.A05(android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: android.webkit.WebViewClient.shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=6, insnsUnits=54, instructions=27, tries=0
        // type-ref: com.facebook.ads.redexgen.X.O3
        // type-ref: com.facebook.ads.redexgen.X.OA
        // type-ref: com.facebook.ads.redexgen.X.Qp
        // type-ref: com.facebook.ads.redexgen.X.MD
        // field-ref: com.facebook.ads.redexgen.X.O5->A04:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A04:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A07:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.O5->A06:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.OA.<init>():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.OA.A03(com.facebook.ads.redexgen.X.Qp):com.facebook.ads.redexgen.X.OA
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.OA.A02(com.facebook.ads.redexgen.X.MD):com.facebook.ads.redexgen.X.OA
        // invoke: com.facebook.ads.redexgen.X.OA.A05():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.O3.AAH(java.lang.String, java.util.Map):void
    }
}
