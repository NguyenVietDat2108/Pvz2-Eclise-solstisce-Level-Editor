package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$4$1 implements com.android.billingclient.api.SkuDetailsResponseListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay$4 this$1;
    final java.util.List val$list;
    final java.util.HashMap val$skuCurrencyCodeMap;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$4, java.util.HashMap, java.util.List):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$4
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->val$skuCurrencyCodeMap:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->val$list:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // type-ref: com.android.billingclient.api.SkuDetails
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->val$skuCurrencyCodeMap:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$4
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->val$list:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1->val$skuCurrencyCodeMap:java.util.HashMap
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getSku():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getPriceCurrencyCode():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1100(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, java.util.HashMap):void
    }
}
