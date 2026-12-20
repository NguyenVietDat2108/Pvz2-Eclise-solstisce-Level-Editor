package com.unity3d.services.ads.api;
// SourceFile: Purchasing.java from classes2.dex
public class Purchasing {
    public static com.unity3d.ads.purchasing.IPurchasing purchaseInterface;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getPromoCatalog(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.api.Purchasing$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
        // field-ref: com.unity3d.ads.purchasing.PurchasingError->PURCHASE_INTERFACE_NULL:com.unity3d.ads.purchasing.PurchasingError
        // invoke: com.unity3d.services.ads.api.Purchasing$3.<init>():void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getPromoVersion(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.api.Purchasing$2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
        // field-ref: com.unity3d.ads.purchasing.PurchasingError->PURCHASE_INTERFACE_NULL:com.unity3d.ads.purchasing.PurchasingError
        // invoke: com.unity3d.services.ads.api.Purchasing$2.<init>():void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static initializePurchasing(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.api.Purchasing$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
        // field-ref: com.unity3d.ads.purchasing.PurchasingError->PURCHASE_INTERFACE_NULL:com.unity3d.ads.purchasing.PurchasingError
        // invoke: com.unity3d.services.ads.api.Purchasing$4.<init>():void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static initiatePurchasingCommand(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.api.Purchasing$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
        // field-ref: com.unity3d.ads.purchasing.PurchasingError->PURCHASE_INTERFACE_NULL:com.unity3d.ads.purchasing.PurchasingError
        // invoke: com.unity3d.services.ads.api.Purchasing$1.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setPurchasingInterface(com.unity3d.ads.purchasing.IPurchasing):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.Purchasing->purchaseInterface:com.unity3d.ads.purchasing.IPurchasing
    }
}
