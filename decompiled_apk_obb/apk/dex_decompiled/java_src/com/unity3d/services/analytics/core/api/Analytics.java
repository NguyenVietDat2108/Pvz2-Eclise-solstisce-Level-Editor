package com.unity3d.services.analytics.core.api;
// SourceFile: Analytics.java from classes2.dex
public class Analytics {
    public static com.unity3d.services.analytics.interfaces.IAnalytics analyticsInterface;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addExtras(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.unity3d.services.analytics.core.api.Analytics$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.analytics.core.api.Analytics->analyticsInterface:com.unity3d.services.analytics.interfaces.IAnalytics
        // field-ref: com.unity3d.services.analytics.interfaces.AnalyticsError->API_NOT_FOUND:com.unity3d.services.analytics.interfaces.AnalyticsError
        // invoke: com.unity3d.services.analytics.core.api.Analytics$1.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setAnalyticsInterface(com.unity3d.services.analytics.interfaces.IAnalytics):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.analytics.core.api.Analytics->analyticsInterface:com.unity3d.services.analytics.interfaces.IAnalytics
    }
}
