package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
class InitializeThread$InitializeStateReset$1 implements java.lang.Runnable {
    final com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset this$0;
    final com.unity3d.services.core.webview.WebViewApp val$currentApp;
    final android.os.ConditionVariable val$cv;

    <init>(com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset, com.unity3d.services.core.webview.WebViewApp, android.os.ConditionVariable):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1->this$0:com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1->val$currentApp:com.unity3d.services.core.webview.WebViewApp
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1->val$cv:android.os.ConditionVariable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1->val$currentApp:com.unity3d.services.core.webview.WebViewApp
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1->val$currentApp:com.unity3d.services.core.webview.WebViewApp
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1->val$cv:android.os.ConditionVariable
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.webview.WebView.destroy():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.setWebView(com.unity3d.services.core.webview.WebView):void
        // invoke: android.os.ConditionVariable.open():void
    }
}
