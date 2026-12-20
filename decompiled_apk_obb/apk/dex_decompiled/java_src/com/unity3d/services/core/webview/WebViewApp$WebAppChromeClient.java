package com.unity3d.services.core.webview;
// SourceFile: WebViewApp.java from classes2.dex
class WebViewApp$WebAppChromeClient extends android.webkit.WebChromeClient {
    final com.unity3d.services.core.webview.WebViewApp this$0;

    private <init>(com.unity3d.services.core.webview.WebViewApp):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp$WebAppChromeClient->this$0:com.unity3d.services.core.webview.WebViewApp
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    <init>(com.unity3d.services.core.webview.WebViewApp, com.unity3d.services.core.webview.WebViewApp$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.webview.WebViewApp$WebAppChromeClient.<init>(com.unity3d.services.core.webview.WebViewApp):void
    }
    public onConsoleMessage(java.lang.String, int, java.lang.String):void {
        // registers=6, insnsUnits=62, instructions=28, tries=1
        // const-string: "Could not handle sourceId"
        // const-string: "JavaScript (sourceId="
        // const-string: ", line="
        // const-string: "): "
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
}
