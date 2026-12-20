package com.unity3d.services.ads.operation;
// SourceFile: IAdModule.java from classes2.dex
public  abstract interface IAdModule implements com.unity3d.services.core.webview.bridge.IWebViewBridgeSharedObjectStore {
    public abstract executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
    }
    public abstract getMetricSender():com.unity3d.services.core.request.ISDKMetricSender {
    }
}
