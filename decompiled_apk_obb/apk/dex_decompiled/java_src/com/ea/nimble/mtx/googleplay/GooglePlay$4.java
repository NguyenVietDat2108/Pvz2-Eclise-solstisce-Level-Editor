package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$4 implements com.android.billingclient.api.PurchasesResponseListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Object.<init>():void
    }
    public onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=12, insnsUnits=195, instructions=97, tries=0
        // const-string: "restorePurchasedTransactions onQueryPurchasesResponse"
        // const-string: "Error with GooglePlay purchased item query. %s"
        // const-string: "localCurrency"
        // const-string: "Error with GooglePlay purchased item query"
        // const-string: "nimble.notification.mtx.restorepurchasedtransactionsfinished"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPurchasedTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$4->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$800(com.ea.nimble.mtx.googleplay.GooglePlay, com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError.getMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.android.billingclient.api.Purchase.getSkus():java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$600(com.ea.nimble.mtx.googleplay.GooglePlay):com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$4$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$4, java.util.HashMap, java.util.List):void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.querySkuDetailsAsync(java.util.List, com.android.billingclient.api.SkuDetailsResponseListener):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1100(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, java.util.HashMap):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.HashMap.clear():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$202(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1200(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1300(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
}
