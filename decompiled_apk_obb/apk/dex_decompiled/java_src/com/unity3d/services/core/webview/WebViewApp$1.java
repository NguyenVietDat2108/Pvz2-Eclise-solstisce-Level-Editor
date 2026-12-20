package com.unity3d.services.core.webview;
// SourceFile: WebViewApp.java from classes2.dex
class WebViewApp$1 implements java.lang.Runnable {
    final com.unity3d.services.core.configuration.Configuration val$configuration;

    <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=10, insnsUnits=162, instructions=76, tries=3
        // const-string: "UTF-8"
        // const-string: "?platform=android"
        // const-string: "&origin="
        // const-string: "Unsupported charset when encoding origin url"
        // const-string: "&version="
        // const-string: "Unsupported charset when encoding webview version"
        // const-string: "file://"
        // const-string: "text/html"
        // const-string: "UTF-8"
        // const-string: "Couldn't construct WebViewApp"
        // type-ref: com.unity3d.services.core.webview.WebViewApp
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.webview.WebViewApp$1->val$configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.webview.WebViewApp.<init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.webview.WebViewApp$1):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewUrl():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewUrl():java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewVersion():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewVersion():java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewData():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebView.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.setCurrentApp(com.unity3d.services.core.webview.WebViewApp):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.access$300():android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
    }
}
