package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerView.java from classes2.dex
class WebPlayerView$WebPlayerChromeClient extends android.webkit.WebChromeClient {
    final com.unity3d.services.ads.webplayer.WebPlayerView this$0;

    private <init>(com.unity3d.services.ads.webplayer.WebPlayerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    <init>(com.unity3d.services.ads.webplayer.WebPlayerView, com.unity3d.services.ads.webplayer.WebPlayerView$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient.<init>(com.unity3d.services.ads.webplayer.WebPlayerView):void
    }
    public onCloseWindow(android.webkit.WebView):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "onCloseWindow"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->CLOSE_WINDOW:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onCloseWindow(android.webkit.WebView):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=10, insnsUnits=93, instructions=49, tries=0
        // const-string: "onConsoleMessage"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->CONSOLE_MESSAGE:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onConsoleMessage(android.webkit.ConsoleMessage):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public onCreateWindow(android.webkit.WebView, boolean, boolean, android.os.Message):boolean {
        // registers=12, insnsUnits=95, instructions=51, tries=0
        // const-string: "onCreateWindow"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->CREATE_WINDOW:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onCreateWindow(android.webkit.WebView, boolean, boolean, android.os.Message):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public onGeolocationPermissionsShowPrompt(java.lang.String, android.webkit.GeolocationPermissions$Callback):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // const-string: "onGeolocationPermissionsShowPrompt"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->GEOLOCATION_PERMISSIONS_SHOW:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onGeolocationPermissionsShowPrompt(java.lang.String, android.webkit.GeolocationPermissions$Callback):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onHideCustomView():void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "onHideCustomView"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->HIDE_CUSTOM_VIEW:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onHideCustomView():void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onJsAlert(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=12, insnsUnits=90, instructions=48, tries=0
        // const-string: "onJsAlert"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->JS_ALERT:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onJsAlert(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean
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
    public onJsConfirm(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=11, insnsUnits=87, instructions=46, tries=0
        // const-string: "onJsConfirm"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->JS_CONFIRM:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onJsConfirm(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean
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
    public onJsPrompt(android.webkit.WebView, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsPromptResult):boolean {
        // registers=12, insnsUnits=90, instructions=48, tries=0
        // const-string: "onJsPrompt"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->JS_PROMPT:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onJsPrompt(android.webkit.WebView, java.lang.String, java.lang.String, java.lang.String, android.webkit.JsPromptResult):boolean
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
    public onPermissionRequest(android.webkit.PermissionRequest):void {
        // registers=7, insnsUnits=67, instructions=35, tries=0
        // const-string: "onPermissionRequest"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->PERMISSION_REQUEST:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onPermissionRequest(android.webkit.PermissionRequest):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.PermissionRequest.getOrigin():android.net.Uri
        // invoke: android.webkit.PermissionRequest.getOrigin():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onProgressChanged(android.webkit.WebView, int):void {
        // registers=7, insnsUnits=52, instructions=27, tries=0
        // const-string: "onProgressChanged"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->PROGRESS_CHANGED:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onProgressChanged(android.webkit.WebView, int):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedIcon(android.webkit.WebView, android.graphics.Bitmap):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "onReceivedIcon"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->RECEIVED_ICON:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onReceivedIcon(android.webkit.WebView, android.graphics.Bitmap):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedTitle(android.webkit.WebView, java.lang.String):void {
        // registers=7, insnsUnits=48, instructions=25, tries=0
        // const-string: "onReceivedTitle"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->RECEIVED_TITLE:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onReceivedTitle(android.webkit.WebView, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onReceivedTouchIconUrl(android.webkit.WebView, java.lang.String, boolean):void {
        // registers=8, insnsUnits=55, instructions=29, tries=0
        // const-string: "onReceivedTouchIconUrl"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->RECEIVED_TOUCH_ICON_URL:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onReceivedTouchIconUrl(android.webkit.WebView, java.lang.String, boolean):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRequestFocus(android.webkit.WebView):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "onRequestFocus"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->REQUEST_FOCUS:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onRequestFocus(android.webkit.WebView):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onShowCustomView(android.view.View, android.webkit.WebChromeClient$CustomViewCallback):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "onShowCustomView"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SHOW_CUSTOM_VIEW:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onShowCustomView(android.view.View, android.webkit.WebChromeClient$CustomViewCallback):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onShowFileChooser(android.webkit.WebView, android.webkit.ValueCallback, android.webkit.WebChromeClient$FileChooserParams):boolean {
        // registers=11, insnsUnits=91, instructions=47, tries=0
        // const-string: "onShowFileChooser"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->SHOW_FILE_CHOOSER:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: android.webkit.WebChromeClient.onShowFileChooser(android.webkit.WebView, android.webkit.ValueCallback, android.webkit.WebChromeClient$FileChooserParams):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.ValueCallback.onReceiveValue(java.lang.Object):void
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
