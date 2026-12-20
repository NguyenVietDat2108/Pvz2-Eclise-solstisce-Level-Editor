package com.unity3d.services.ads.adunit;
// SourceFile: WebViewHandler.java from classes2.dex
public class WebViewHandler implements com.unity3d.services.ads.adunit.IAdUnitViewHandler {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public destroy():boolean {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
    }
    public getView():android.view.View {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
    }
    public onCreate(com.unity3d.services.ads.adunit.AdUnitActivity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onDestroy(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.adunit.WebViewHandler.destroy():boolean
    }
    public onPause(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onResume(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStart(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStop(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
