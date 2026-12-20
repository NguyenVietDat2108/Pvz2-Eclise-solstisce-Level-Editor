package com.unity3d.services.purchasing.core.api;
// SourceFile: CustomPurchasing.java from classes2.dex
class CustomPurchasing$1 implements com.unity3d.services.purchasing.core.IRetrieveProductsListener {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onProductsRetrieved(java.util.List):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.purchasing.core.webview.WebViewEventCategory->CUSTOM_PURCHASING:com.unity3d.services.purchasing.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.purchasing.core.PurchasingEvent->PRODUCTS_RETRIEVED:com.unity3d.services.purchasing.core.PurchasingEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing.getJSONArrayFromProductList(java.util.List):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
