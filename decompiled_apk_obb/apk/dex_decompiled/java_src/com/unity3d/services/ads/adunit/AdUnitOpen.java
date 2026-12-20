package com.unity3d.services.ads.adunit;
// SourceFile: AdUnitOpen.java from classes2.dex
public class AdUnitOpen {
    private static com.unity3d.services.core.configuration.Configuration _configuration;
    private static android.os.ConditionVariable _waitShowStatus;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static open(java.lang.String, org.json.JSONObject):boolean {
        // registers=10, insnsUnits=85, instructions=46, tries=1
        // const-string: "showCallback"
        // const-string: "webview"
        // const-string: "show"
        // const-string: "native_show_callback_failed"
        // type-ref: com.unity3d.services.ads.adunit.AdUnitOpen
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.core.webview.bridge.CallbackStatus
        // type-ref: android.os.ConditionVariable
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_waitShowStatus:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_waitShowStatus:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_waitShowStatus:android.os.ConditionVariable
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.invokeMethod(java.lang.String, java.lang.String, java.lang.reflect.Method, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.configuration.Configuration.getShowTimeout():int
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: com.unity3d.services.core.request.SDKMetrics.getInstance():com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.request.ISDKMetrics.sendEvent(java.lang.String):void
    }
    public static setConfiguration(com.unity3d.services.core.configuration.Configuration):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_configuration:com.unity3d.services.core.configuration.Configuration
    }
    public static showCallback(com.unity3d.services.core.webview.bridge.CallbackStatus):void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_waitShowStatus:android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.webview.bridge.CallbackStatus->OK:com.unity3d.services.core.webview.bridge.CallbackStatus
        // field-ref: com.unity3d.services.ads.adunit.AdUnitOpen->_waitShowStatus:android.os.ConditionVariable
        // invoke: com.unity3d.services.core.webview.bridge.CallbackStatus.equals(java.lang.Object):boolean
        // invoke: android.os.ConditionVariable.open():void
    }
}
