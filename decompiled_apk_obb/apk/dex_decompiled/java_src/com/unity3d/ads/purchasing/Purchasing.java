package com.unity3d.ads.purchasing;
// SourceFile: Purchasing.java from classes2.dex
public class Purchasing {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static dispatchReturnEvent(int, java.lang.String):void {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->PURCHASING:com.unity3d.services.core.webview.WebViewEventCategory
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.ads.purchasing.Purchasing$UnityAdsPurchasingEvent.values():com.unity3d.ads.purchasing.Purchasing$UnityAdsPurchasingEvent[]
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static initialize(com.unity3d.ads.purchasing.IPurchasing):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.api.Purchasing.setPurchasingInterface(com.unity3d.ads.purchasing.IPurchasing):void
    }
}
