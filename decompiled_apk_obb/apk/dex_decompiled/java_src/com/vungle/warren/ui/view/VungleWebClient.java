package com.vungle.warren.ui.view;
// SourceFile: VungleWebClient.java from classes2.dex
public class VungleWebClient extends android.webkit.WebViewClient implements com.vungle.warren.ui.view.WebViewAPI {
    public static final java.lang.String TAG;
    private com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate MRAIDDelegate;
    private com.vungle.warren.model.Advertisement advertisement;
    private boolean collectConsent;
    private com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler errorHandler;
    private java.lang.String gdprAccept;
    private java.lang.String gdprBody;
    private java.lang.String gdprDeny;
    private java.lang.String gdprTitle;
    private java.lang.Boolean isViewable;
    private android.webkit.WebView loadedWebView;
    private com.vungle.warren.model.Placement placement;
    private boolean ready;
    private com.vungle.warren.omsdk.WebViewObserver webViewObserver;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.model.Advertisement, com.vungle.warren.model.Placement):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->placement:com.vungle.warren.model.Placement
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    private handleWebViewError(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=32, instructions=14, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->errorHandler:com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler
        // invoke: com.vungle.warren.ui.view.VungleWebClient.isCriticalAsset(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler.onReceivedError(java.lang.String, boolean):void
    }
    private isCriticalAsset(java.lang.String):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->advertisement:com.vungle.warren.model.Advertisement
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.model.Advertisement.getDownloadableUrls():java.util.Map
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
    }
    private runJavascriptOnWebView(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "javascript:"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.webkit.WebView.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
    public notifyPropertiesChange(boolean):void {
        // registers=10, insnsUnits=379, instructions=169, tries=0
        // const-string: "width"
        // const-string: "height"
        // const-string: "x"
        // const-string: "y"
        // const-string: "sms"
        // const-string: "tel"
        // const-string: "calendar"
        // const-string: "storePicture"
        // const-string: "inlineVideo"
        // const-string: "maxSize"
        // const-string: "screenSize"
        // const-string: "defaultPosition"
        // const-string: "currentPosition"
        // const-string: "supports"
        // const-string: "placementType"
        // const-string: "isViewable"
        // const-string: "os"
        // const-string: "android"
        // const-string: "osVersion"
        // const-string: "incentivized"
        // const-string: "enableBackImmediately"
        // const-string: "version"
        // const-string: "1.0"
        // const-string: "consentRequired"
        // const-string: "consentTitleText"
        // const-string: "consentBodyText"
        // const-string: "consentAcceptButtonText"
        // const-string: "consentDenyButtonText"
        // const-string: "sdkVersion"
        // const-string: "6.10.2"
        // const-string: "loadJsjavascript:window.vungle.mraidBridge.notifyPropertiesChange("
        // const-string: ","
        // const-string: ")"
        // const-string: "window.vungle.mraidBridge.notifyPropertiesChange("
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->isViewable:java.lang.Boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->placement:com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->collectConsent:boolean
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprTitle:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprBody:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprAccept:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprDeny:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: android.webkit.WebView.getWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.webkit.WebView.getHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.webkit.WebView.getWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.webkit.WebView.getHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.model.Advertisement.getTemplateType():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.vungle.warren.model.Placement.isIncentivized():boolean
        // invoke: com.vungle.warren.model.Advertisement.getShowCloseDelay(boolean):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.ui.view.VungleWebClient.runJavascriptOnWebView(android.webkit.WebView, java.lang.String):void
    }
    public onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // const-string: "Unknown Client Type!"
        // const-string: "function actionClicked(action){Android.performAction(action);};"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.vungle.warren.ui.view.VungleWebClient$VungleWebViewRenderProcessClient
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->errorHandler:com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->webViewObserver:com.vungle.warren.omsdk.WebViewObserver
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: android.webkit.WebView.setVisibility(int):void
        // invoke: com.vungle.warren.ui.view.VungleWebClient.notifyPropertiesChange(boolean):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.ui.view.VungleWebClient.runJavascriptOnWebView(android.webkit.WebView, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.VungleWebClient$VungleWebViewRenderProcessClient.<init>(com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler):void
        // invoke: android.webkit.WebView.setWebViewRenderProcessClient(android.webkit.WebViewRenderProcessClient):void
        // invoke: com.vungle.warren.omsdk.WebViewObserver.onPageFinished(android.webkit.WebView):void
    }
    public onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=55, instructions=23, tries=0
        // const-string: "Error desc "
        // const-string: "Error for URL "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.view.VungleWebClient.handleWebViewError(java.lang.String, java.lang.String):void
    }
    public onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=6, insnsUnits=87, instructions=39, tries=0
        // const-string: "Error desc "
        // const-string: "Error for URL "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.vungle.warren.ui.view.VungleWebClient.handleWebViewError(java.lang.String, java.lang.String):void
    }
    public onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=6, insnsUnits=83, instructions=37, tries=0
        // const-string: "Error desc "
        // const-string: "Error for URL "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.vungle.warren.ui.view.VungleWebClient.handleWebViewError(java.lang.String, java.lang.String):void
    }
    public onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=6, insnsUnits=59, instructions=28, tries=0
        // const-string: "onRenderProcessGone url: "
        // const-string: ",  did crash: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->loadedWebView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->errorHandler:com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebView.getUrl():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler.onWebRenderingProcessGone(android.webkit.WebView, boolean):boolean
        // invoke: android.webkit.WebViewClient.onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean
    }
    public setAdVisibility(boolean):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->isViewable:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.vungle.warren.ui.view.VungleWebClient.notifyPropertiesChange(boolean):void
    }
    public setConsentStatus(boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->collectConsent:boolean
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprTitle:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprBody:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprAccept:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->gdprDeny:java.lang.String
    }
    public setErrorHandler(com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->errorHandler:com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler
    }
    public setMRAIDDelegate(com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->MRAIDDelegate:com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate
    }
    public setWebViewObserver(com.vungle.warren.omsdk.WebViewObserver):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->webViewObserver:com.vungle.warren.omsdk.WebViewObserver
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=9, insnsUnits=221, instructions=105, tries=0
        // const-string: "MRAID Command "
        // const-string: "Invalid URL "
        // const-string: "mraid"
        // const-string: "propertiesChangeCompleted"
        // const-string: "window.vungle.mraidBridge.notifyReadyEvent("
        // const-string: ")"
        // const-string: "window.vungle.mraidBridge.notifyCommandComplete()"
        // const-string: "http"
        // const-string: "https"
        // const-string: "Open URL"
        // const-string: "url"
        // const-string: "openNonMraid"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->ready:boolean
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->advertisement:com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->ready:boolean
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->MRAIDDelegate:com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->MRAIDDelegate:com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->MRAIDDelegate:com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->MRAIDDelegate:com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.Advertisement.createMRAIDArgs():com.google.gson.JsonObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.ui.view.VungleWebClient.runJavascriptOnWebView(android.webkit.WebView, java.lang.String):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: android.net.Uri.getQueryParameterNames():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate.processCommand(java.lang.String, com.google.gson.JsonObject):boolean
        // invoke: com.vungle.warren.ui.view.VungleWebClient.runJavascriptOnWebView(android.webkit.WebView, java.lang.String):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate.processCommand(java.lang.String, com.google.gson.JsonObject):boolean
    }
}
