package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$6 implements com.android.billingclient.api.SkuDetailsResponseListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;
    final com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback val$callback;
    final java.util.List val$itemList;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->val$itemList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=12, insnsUnits=274, instructions=130, tries=0
        // const-string: "GooglePlaySkuDetailsResponseListener onSkuDetailsResponse: "
        // const-string: "Query inventory error: "
        // const-string: "GooglePlay catalog query error"
        // const-string: "localCurrency"
        // const-string: "subs"
        // const-string: "EA Catalog failed to recognize "
        // const-string: " as subscription. Updating item type based on First Party response."
        // const-string: "Billing platform returned no matching items"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.util.HashSet
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->val$itemList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->SUBSCRIPTION:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->SUBSCRIPTION:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->EMPTY_BILLING_CATALOG:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$6->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$800(com.ea.nimble.mtx.googleplay.GooglePlay, com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1200(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getSku():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSku():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getTitle():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getDescription():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getPrice():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getPriceAmountMicros():long
        // invoke: com.android.billingclient.api.SkuDetails.getPriceCurrencyCode():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.size():int
        // invoke: java.util.List.removeAll(java.util.Collection):boolean
        // invoke: java.util.List.size():int
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback.onCatalogItemsRetrieved(java.util.List, java.lang.Exception):void
    }
}
