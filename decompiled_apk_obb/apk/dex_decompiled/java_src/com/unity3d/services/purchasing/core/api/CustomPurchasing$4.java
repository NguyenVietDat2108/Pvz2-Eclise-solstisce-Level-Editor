package com.unity3d.services.purchasing.core.api;
// SourceFile: CustomPurchasing.java from classes2.dex
class CustomPurchasing$4 implements java.lang.Runnable {
    final com.unity3d.services.purchasing.core.IPurchasingAdapter val$adapter;
    final org.json.JSONObject val$extras;
    final java.lang.String val$productID;

    <init>(com.unity3d.services.purchasing.core.IPurchasingAdapter, java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4->val$adapter:com.unity3d.services.purchasing.core.IPurchasingAdapter
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4->val$productID:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4->val$extras:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4->val$adapter:com.unity3d.services.purchasing.core.IPurchasingAdapter
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4->val$productID:java.lang.String
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4->val$extras:org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing.access$100():com.unity3d.services.purchasing.core.ITransactionListener
        // invoke: com.unity3d.services.monetization.core.utilities.JSONUtilities.jsonObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: com.unity3d.services.purchasing.core.IPurchasingAdapter.onPurchase(java.lang.String, com.unity3d.services.purchasing.core.ITransactionListener, java.util.Map):void
    }
}
