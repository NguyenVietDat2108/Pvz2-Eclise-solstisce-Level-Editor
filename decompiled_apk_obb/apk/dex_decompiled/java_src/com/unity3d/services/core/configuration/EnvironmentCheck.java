package com.unity3d.services.core.configuration;
// SourceFile: EnvironmentCheck.java from classes2.dex
public class EnvironmentCheck {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static hasJavascriptInterface(java.lang.reflect.Method):boolean {
        // registers=6, insnsUnits=30, instructions=19, tries=0
        // type-ref: android.webkit.JavascriptInterface
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.reflect.Method.getAnnotations():java.lang.annotation.Annotation[]
    }
    public static isEnvironmentOk():boolean {
        // registers=1, insnsUnits=16, instructions=10, tries=0
        // invoke: com.unity3d.services.core.configuration.EnvironmentCheck.testProGuard():boolean
        // invoke: com.unity3d.services.core.configuration.EnvironmentCheck.testCacheDirectory():boolean
    }
    public static testCacheDirectory():boolean {
        // registers=1, insnsUnits=20, instructions=11, tries=0
        // const-string: "Unity Ads cache directory check OK"
        // const-string: "Unity Ads cache directory check fail: no working cache directory available"
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static testProGuard():boolean {
        // registers=8, insnsUnits=106, instructions=55, tries=1
        // const-string: "com.unity3d.services.core.webview.bridge.WebViewBridgeInterface"
        // const-string: "handleInvocation"
        // const-string: "handleCallback"
        // const-string: "Unity Ads ProGuard check OK"
        // const-string: "Unity Ads ProGuard check fail: missing @JavascriptInterface annotations in Unity Ads web bridge"
        // const-string: "Unknown exception during Unity Ads ProGuard check: "
        // const-string: "Unity Ads ProGuard check fail: Unity Ads web bridge methods not found"
        // const-string: "Unity Ads ProGuard check fail: Unity Ads web bridge class not found"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.unity3d.services.core.configuration.EnvironmentCheck.hasJavascriptInterface(java.lang.reflect.Method):boolean
        // invoke: com.unity3d.services.core.configuration.EnvironmentCheck.hasJavascriptInterface(java.lang.reflect.Method):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
