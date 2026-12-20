package com.unity3d.services.purchasing.core.api;
// SourceFile: CustomPurchasing.java from classes2.dex
class CustomPurchasing$2 implements com.unity3d.services.purchasing.core.ITransactionListener {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onTransactionComplete(com.unity3d.services.purchasing.core.TransactionDetails):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.purchasing.core.webview.WebViewEventCategory->CUSTOM_PURCHASING:com.unity3d.services.purchasing.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.purchasing.core.PurchasingEvent->TRANSACTION_COMPLETE:com.unity3d.services.purchasing.core.PurchasingEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.purchasing.core.TransactionDetailsUtilities.getJSONObjectForTransactionDetails(com.unity3d.services.purchasing.core.TransactionDetails):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onTransactionError(com.unity3d.services.purchasing.core.TransactionErrorDetails):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.purchasing.core.webview.WebViewEventCategory->CUSTOM_PURCHASING:com.unity3d.services.purchasing.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.purchasing.core.PurchasingEvent->TRANSACTION_ERROR:com.unity3d.services.purchasing.core.PurchasingEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.purchasing.core.TransactionErrorDetailsUtilities.getJSONObjectForTransactionErrorDetails(com.unity3d.services.purchasing.core.TransactionErrorDetails):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
