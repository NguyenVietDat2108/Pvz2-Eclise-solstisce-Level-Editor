package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class P0 extends android.webkit.WebViewClient {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final com.facebook.ads.redexgen.X.P4 A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "hfMJ0frXuRQdVVGg5HhbkedMp84qvG2m"
        // const-string: "353suYezQm1X4xGGmKd"
        // const-string: "JSegO1TQToLz4SD5sG2"
        // const-string: "wzs2neDsiDlXGMSMfb3"
        // const-string: "O6PuLNBrYuNMqKQgURK12L6N"
        // const-string: "9iUPqfJGnhoj94eJuJeS1Wm6njk1Rmvr"
        // const-string: "BdwoSzPq3MvWa04biSMwYNzp8DFOBLqT"
        // const-string: "enVVpEgx3aC4K8YdK2hdvlOQVko"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.P0->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.P0.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.P4):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.P4, com.facebook.ads.redexgen.X.Ox):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.P0.<init>(com.facebook.ads.redexgen.X.P4):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.P0->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=44, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.P0->A01:byte[]
    }
    private A02(int, java.lang.String, java.lang.String, boolean):void {
        // registers=9, insnsUnits=90, instructions=43, tries=1
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.Jn->A0Q:com.facebook.ads.redexgen.X.Jn
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.8z->A0x:int
        // invoke: com.facebook.ads.redexgen.X.P4.A0S():void
        // invoke: com.facebook.ads.redexgen.X.P4.A04(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Jo
        // invoke: com.facebook.ads.redexgen.X.Jo.A02(com.facebook.ads.redexgen.X.Jn, java.util.Map):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P4.A03(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A53(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.P4.A05(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Or
        // invoke: com.facebook.ads.redexgen.X.Or.A04(int, java.lang.String):void
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=6, insnsUnits=69, instructions=33, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.Jn->A0R:com.facebook.ads.redexgen.X.Jn
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.P4.A04(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Jo
        // invoke: com.facebook.ads.redexgen.X.Jo.A02(com.facebook.ads.redexgen.X.Jn, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.P4.A03(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.P4.A00(com.facebook.ads.redexgen.X.P4):long
        // invoke: com.facebook.ads.redexgen.X.MC.A01(long):long
        // invoke: com.facebook.ads.redexgen.X.0R.A54(long):void
        // invoke: com.facebook.ads.redexgen.X.P4.A0S():void
        // invoke: com.facebook.ads.redexgen.X.P4.A0J(com.facebook.ads.redexgen.X.P4, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.P4.A0G(com.facebook.ads.redexgen.X.P4):void
        // invoke: com.facebook.ads.redexgen.X.P4.A07(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.P2
        // invoke: com.facebook.ads.redexgen.X.P4.A07(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.P2
        // invoke: com.facebook.ads.redexgen.X.P2.ACs():void
    }
    public final onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.P0.A02(int, java.lang.String, java.lang.String, boolean):void
    }
    public final onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=10, insnsUnits=58, instructions=27, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P0.A02(int, java.lang.String, java.lang.String, boolean):void
    }
    public final onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=10, insnsUnits=84, instructions=43, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P0.A02(int, java.lang.String, java.lang.String, boolean):void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=7, insnsUnits=119, instructions=59, tries=1
        // const-string: "kv0KfCNN1XAdbICEJBZwu3dTiw7XNBbg"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.P0->A02:java.lang.String[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.P0.A00(int, int, int):java.lang.String
        // invoke: android.webkit.RenderProcessGoneDetail.rendererPriorityAtExit():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P4.A03(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A4z(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.P4.A01(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.18
        // invoke: com.facebook.ads.redexgen.X.18.A0Y():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P5.A04(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.P4.A08(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.P3
        // invoke: com.facebook.ads.redexgen.X.P4.A08(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.P3
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.P3.ABu():void
    }
    public final shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // field-ref: com.facebook.ads.redexgen.X.P0->A00:com.facebook.ads.redexgen.X.P4
        // invoke: com.facebook.ads.redexgen.X.P4.A03(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.P4.A02(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.7U
        // invoke: com.facebook.ads.redexgen.X.P4.A09(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.PG
        // invoke: com.facebook.ads.redexgen.X.P4.A01(com.facebook.ads.redexgen.X.P4):com.facebook.ads.redexgen.X.18
        // invoke: com.facebook.ads.redexgen.X.18.A0n():boolean
        // invoke: com.facebook.ads.redexgen.X.PI.A00(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.7U, android.webkit.WebResourceRequest, com.facebook.ads.redexgen.X.PG, boolean):android.webkit.WebResourceResponse
    }
}
