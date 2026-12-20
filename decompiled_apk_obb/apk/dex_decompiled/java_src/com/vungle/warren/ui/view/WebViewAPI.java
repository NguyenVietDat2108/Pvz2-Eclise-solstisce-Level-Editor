package com.vungle.warren.ui.view;
// SourceFile: WebViewAPI.java from classes2.dex
public  abstract interface WebViewAPI {
    public abstract notifyPropertiesChange(boolean):void {
    }
    public abstract setAdVisibility(boolean):void {
    }
    public abstract setConsentStatus(boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
    }
    public abstract setErrorHandler(com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler):void {
    }
    public abstract setMRAIDDelegate(com.vungle.warren.ui.view.WebViewAPI$MRAIDDelegate):void {
    }
    public abstract setWebViewObserver(com.vungle.warren.omsdk.WebViewObserver):void {
    }
}
