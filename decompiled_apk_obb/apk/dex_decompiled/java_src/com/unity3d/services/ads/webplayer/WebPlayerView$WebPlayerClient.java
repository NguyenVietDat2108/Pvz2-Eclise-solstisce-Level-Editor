package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerView.java from classes2.dex
class WebPlayerView$WebPlayerClient extends android.webkit.WebViewClient {
    final com.unity3d.services.ads.webplayer.WebPlayerView this$0;

    private <init>(com.unity3d.services.ads.webplayer.WebPlayerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.unity3d.services.ads.webplayer.WebPlayerView, com.unity3d.services.ads.webplayer.WebPlayerView$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient.<init>(com.unity3d.services.ads.webplayer.WebPlayerView):void
    }
    public onFormResubmission(android.webkit.WebView, android.os.Message, android.os.Message):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "onFormResubmission"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->FORM_RESUBMISSION:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onFormResubmission(android.webkit.WebView, android.os.Message, android.os.Message):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onLoadResource(android.webkit.WebView, java.lang.String):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // const-string: "onLoadResource"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->LOAD_RESOUCE:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onLoadResource(android.webkit.WebView, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onPageCommitVisible(android.webkit.WebView, java.lang.String):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // const-string: "onPageCommitVisible"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->PAGE_COMMIT_VISIBLE:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onPageCommitVisible(android.webkit.WebView, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // const-string: "onPageFinished"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->PAGE_FINISHED:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // const-string: "onPageStarted"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->PAGE_STARTED:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedClientCertRequest(android.webkit.WebView, android.webkit.ClientCertRequest):void {
        // registers=8, insnsUnits=71, instructions=39, tries=0
        // const-string: "onReceivedClientCertRequest"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->CLIENT_CERT_REQUEST:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onReceivedClientCertRequest(android.webkit.WebView, android.webkit.ClientCertRequest):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.ClientCertRequest.getHost():java.lang.String
        // invoke: android.webkit.ClientCertRequest.getPort():int
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=31, instructions=15, tries=0
        // const-string: "onReceivedError"
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerEventBridge.error(java.lang.String, java.lang.String, java.lang.String):void
    }
    public onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=6, insnsUnits=67, instructions=34, tries=0
        // const-string: "onReceivedError"
        // const-string: ""
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerEventBridge.error(java.lang.String, java.lang.String, java.lang.String):void
    }
    public onReceivedHttpAuthRequest(android.webkit.WebView, android.webkit.HttpAuthHandler, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=51, instructions=27, tries=0
        // const-string: "onReceivedHttpAuthRequest"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->HTTP_AUTH_REQUEST:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onReceivedHttpAuthRequest(android.webkit.WebView, android.webkit.HttpAuthHandler, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=9, insnsUnits=89, instructions=48, tries=0
        // const-string: "onReceivedHttpError"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->HTTP_ERROR:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: android.webkit.WebResourceResponse.getReasonPhrase():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedLoginRequest(android.webkit.WebView, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=54, instructions=29, tries=0
        // const-string: "onReceivedLoginRequest"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->LOGIN_REQUEST:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onReceivedLoginRequest(android.webkit.WebView, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void {
        // registers=8, insnsUnits=68, instructions=35, tries=0
        // const-string: "Received SSL error for '%s': %s"
        // const-string: "onReceivedSslError"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SSL_ERROR:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: android.webkit.WebViewClient.onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void
        // invoke: android.net.http.SslError.getUrl():java.lang.String
        // invoke: android.net.http.SslError.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.net.http.SslError.getUrl():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=7, insnsUnits=68, instructions=30, tries=0
        // const-string: "UnityAds Sdk WebPlayer onRenderProcessGone : "
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient$1.<init>(com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient, android.webkit.WebView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getUrl():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerEventBridge.error(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public onScaleChanged(android.webkit.WebView, float, float):void {
        // registers=8, insnsUnits=59, instructions=31, tries=0
        // const-string: "onScaleChanged"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SCALE_CHANGED:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onScaleChanged(android.webkit.WebView, float, float):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onUnhandledKeyEvent(android.webkit.WebView, android.view.KeyEvent):void {
        // registers=8, insnsUnits=67, instructions=35, tries=0
        // const-string: "onUnhandledKeyEvent"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->UNHANDLED_KEY_EVENT:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.onUnhandledKeyEvent(android.webkit.WebView, android.view.KeyEvent):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse {
        // registers=8, insnsUnits=59, instructions=32, tries=0
        // const-string: "shouldInterceptRequest"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SHOULD_INTERCEPT_REQUEST:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public shouldOverrideKeyEvent(android.webkit.WebView, android.view.KeyEvent):boolean {
        // registers=11, insnsUnits=103, instructions=54, tries=0
        // const-string: "shouldOverrideKeyEvent"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SHOULD_OVERRIDE_KEY_EVENT:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.shouldOverrideKeyEvent(android.webkit.WebView, android.view.KeyEvent):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean {
        // registers=11, insnsUnits=99, instructions=52, tries=0
        // const-string: "shouldOverrideUrlLoading"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SHOULD_OVERRIDE_URL_LOADING:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getMethod():java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=10, insnsUnits=84, instructions=44, tries=0
        // const-string: "shouldOverrideUrlLoading"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SHOULD_OVERRIDE_URL_LOADING:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebViewClient.shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
