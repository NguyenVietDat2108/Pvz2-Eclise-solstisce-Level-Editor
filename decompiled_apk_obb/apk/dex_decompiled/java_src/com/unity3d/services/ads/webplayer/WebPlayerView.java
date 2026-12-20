package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerView.java from classes2.dex
public class WebPlayerView extends android.webkit.WebView {
    private java.util.Map _erroredSettings;
    private java.lang.reflect.Method _evaluateJavascript;
    private org.json.JSONObject _eventSettings;
    private java.lang.Runnable _unsubscribeLayoutChange;
    private java.lang.String viewId;

    public <init>(android.content.Context, java.lang.String, org.json.JSONObject, org.json.JSONObject):void {
        // registers=13, insnsUnits=172, instructions=73, tries=1
        // const-string: "evaluateJavascript"
        // const-string: "Method evaluateJavascript not found"
        // const-string: "webplayerbridge"
        // type-ref: android.webkit.WebView
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.webkit.ValueCallback
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerDownloadListener
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerBridgeInterface
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_evaluateJavascript:java.lang.reflect.Method
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_unsubscribeLayoutChange:java.lang.Runnable
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->viewId:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_evaluateJavascript:java.lang.reflect.Method
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_evaluateJavascript:java.lang.reflect.Method
        // field-ref: android.webkit.WebSettings$PluginState->OFF:android.webkit.WebSettings$PluginState
        // field-ref: android.webkit.WebSettings$RenderPriority->NORMAL:android.webkit.WebSettings$RenderPriority
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setAllowFileAccessFromFileURLs(boolean):void
        // invoke: android.webkit.WebSettings.setAllowUniversalAccessFromFileURLs(boolean):void
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: android.webkit.WebSettings.setAppCacheEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setCacheMode(int):void
        // invoke: android.webkit.WebSettings.setDatabaseEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setDomStorageEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setGeolocationEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setLoadsImagesAutomatically(boolean):void
        // invoke: android.webkit.WebSettings.setPluginState(android.webkit.WebSettings$PluginState):void
        // invoke: android.webkit.WebSettings.setRenderPriority(android.webkit.WebSettings$RenderPriority):void
        // invoke: android.webkit.WebSettings.setSaveFormData(boolean):void
        // invoke: android.webkit.WebSettings.setSavePassword(boolean):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setHorizontalScrollBarEnabled(boolean):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setVerticalScrollBarEnabled(boolean):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setInitialScale(int):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setBackgroundColor(int):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setBackgroundResource(int):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setSettings(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, com.unity3d.services.ads.webplayer.WebPlayerView$1):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerChromeClient.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, com.unity3d.services.ads.webplayer.WebPlayerView$1):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerDownloadListener.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, com.unity3d.services.ads.webplayer.WebPlayerView$1):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setDownloadListener(android.webkit.DownloadListener):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerBridgeInterface.<init>(java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.addJavascriptInterface(java.lang.Object, java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.addWebPlayer(java.lang.String, com.unity3d.services.ads.webplayer.WebPlayerView):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.subscribeOnLayoutChange():void
    }
    static access$300(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.reflect.Method {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_evaluateJavascript:java.lang.reflect.Method
    }
    static access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->viewId:java.lang.String
    }
    static access$500(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.shouldCallSuper(java.lang.String):boolean
    }
    static access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.shouldSendEvent(java.lang.String):boolean
    }
    static access$700(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.hasReturnValue(java.lang.String):boolean
    }
    static access$800(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getReturnValue(java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
    }
    private addErroredSetting(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_erroredSettings:java.util.Map
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_erroredSettings:java.util.Map
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_erroredSettings:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getReturnValue(java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=46, instructions=24, tries=1
        // const-string: "returnValue"
        // const-string: "Error getting default return value"
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private getTypes(org.json.JSONArray):java.lang.Class[] {
        // registers=6, insnsUnits=66, instructions=36, tries=0
        // const-string: "className"
        // type-ref: java.lang.Class[]
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getPrimitiveClass(java.lang.Class):java.lang.Class
    }
    private getValues(org.json.JSONArray):java.lang.Object[] {
        // registers=12, insnsUnits=108, instructions=58, tries=0
        // const-string: "value"
        // const-string: "type"
        // const-string: "className"
        // const-string: "Enum"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private hasReturnValue(java.lang.String):boolean {
        // registers=3, insnsUnits=34, instructions=19, tries=1
        // const-string: "returnValue"
        // const-string: "Error getting default return value"
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private setTargetSettings(java.lang.Object, org.json.JSONObject):java.lang.Object {
        // registers=8, insnsUnits=57, instructions=29, tries=1
        // const-string: "Setting errored"
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getTypes(org.json.JSONArray):java.lang.Class[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getValues(org.json.JSONArray):java.lang.Object[]
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.addErroredSetting(java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private shouldCallSuper(java.lang.String):boolean {
        // registers=4, insnsUnits=43, instructions=23, tries=1
        // const-string: "callSuper"
        // const-string: "Error getting super call status"
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private shouldSendEvent(java.lang.String):boolean {
        // registers=4, insnsUnits=43, instructions=23, tries=1
        // const-string: "sendEvent"
        // const-string: "Error getting send event status"
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private subscribeOnLayoutChange():void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$1
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$2
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_unsubscribeLayoutChange:java.lang.Runnable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_unsubscribeLayoutChange:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$1.<init>(com.unity3d.services.ads.webplayer.WebPlayerView):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.addOnLayoutChangeListener(android.view.View$OnLayoutChangeListener):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$2.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, android.view.View$OnLayoutChangeListener):void
    }
    public destroy():void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->viewId:java.lang.String
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_unsubscribeLayoutChange:java.lang.Runnable
        // invoke: android.webkit.WebView.destroy():void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.removeWebPlayer(java.lang.String):void
        // invoke: java.lang.Runnable.run():void
    }
    public getErroredSettings():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_erroredSettings:java.util.Map
    }
    public getPrimitiveClass(java.lang.Class):java.lang.Class {
        // registers=4, insnsUnits=103, instructions=56, tries=0
        // const-string: "java.lang.Byte"
        // const-string: "java.lang.Short"
        // const-string: "java.lang.Integer"
        // const-string: "java.lang.Long"
        // const-string: "java.lang.Character"
        // const-string: "java.lang.Float"
        // const-string: "java.lang.Double"
        // const-string: "java.lang.Boolean"
        // const-string: "java.lang.Void"
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Short->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Character->TYPE:java.lang.Class
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: java.lang.Double->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Void->TYPE:java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public invokeJavascript(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView$JavaScriptInvocation
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$JavaScriptInvocation.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, android.webkit.WebView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public onLayoutChange():void {
        // registers=9, insnsUnits=42, instructions=23, tries=0
        // type-ref: int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->viewId:java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getLocationOnScreen(int[]):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getWidth():int
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getHeight():int
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getAlpha():float
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerEventBridge.sendFrameUpdate(java.lang.String, int, int, int, int, float):void
    }
    protected onSizeChanged(int, int, int, int):void {
        // registers=5, insnsUnits=7, instructions=3, tries=0
        // invoke: android.webkit.WebView.onSizeChanged(int, int, int, int):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.onLayoutChange():void
    }
    public sendEvent(org.json.JSONArray):void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: "javascript:window.nativebridge.receiveEvent("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.invokeJavascript(java.lang.String):void
    }
    public setEventSettings(org.json.JSONObject):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_eventSettings:org.json.JSONObject
    }
    public setSettings(org.json.JSONObject, org.json.JSONObject):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView->_erroredSettings:java.util.Map
        // invoke: java.util.Map.clear():void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getSettings():android.webkit.WebSettings
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setTargetSettings(java.lang.Object, org.json.JSONObject):java.lang.Object
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setTargetSettings(java.lang.Object, org.json.JSONObject):java.lang.Object
    }
}
