package com.unity3d.services.core.api;
// SourceFile: Request.java from classes2.dex
class Request$3 implements com.unity3d.services.core.request.IWebRequestListener {
    final java.lang.String val$id;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.api.Request$3->val$id:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public onComplete(java.lang.String, java.lang.String, int, java.util.Map):void {
        // registers=14, insnsUnits=68, instructions=37, tries=1
        // const-string: "Error parsing response headers"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->REQUEST:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->COMPLETE:com.unity3d.services.core.request.WebRequestEvent
        // field-ref: com.unity3d.services.core.api.Request$3->val$id:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->REQUEST:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->FAILED:com.unity3d.services.core.request.WebRequestEvent
        // field-ref: com.unity3d.services.core.api.Request$3->val$id:java.lang.String
        // invoke: com.unity3d.services.core.api.Request.getResponseHeadersMap(java.util.Map):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onFailed(java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->REQUEST:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.request.WebRequestEvent->FAILED:com.unity3d.services.core.request.WebRequestEvent
        // field-ref: com.unity3d.services.core.api.Request$3->val$id:java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
