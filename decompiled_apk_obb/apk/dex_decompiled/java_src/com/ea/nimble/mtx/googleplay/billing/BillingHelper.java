package com.ea.nimble.mtx.googleplay.billing;
// SourceFile: BillingHelper.java from classes.dex
public class BillingHelper implements com.ea.nimble.LogSource, com.android.billingclient.api.PurchasesUpdatedListener, com.android.billingclient.api.SkuDetailsResponseListener, com.android.billingclient.api.PurchasesResponseListener {
    java.util.List m_CatalogItemsList;
    java.util.List m_PurchasesList;
    private java.lang.String m_base64PublicKey;
    private com.android.billingclient.api.BillingClient m_billingClient;
    private int m_catalogQueryRequests;
    private int m_purchaseHistoryRequests;
    com.android.billingclient.api.PurchasesResponseListener m_purchaseResponseListener;
    com.android.billingclient.api.PurchasesUpdatedListener m_purchasesUpdatedListener;
    com.android.billingclient.api.SkuDetailsResponseListener m_skuDetailsClientListener;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: java.util.LinkedList
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_CatalogItemsList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_PurchasesList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_base64PublicKey:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: com.android.billingclient.api.BillingClient.newBuilder(android.content.Context):com.android.billingclient.api.BillingClient$Builder
        // invoke: com.android.billingclient.api.BillingClient$Builder.enablePendingPurchases():com.android.billingclient.api.BillingClient$Builder
        // invoke: com.android.billingclient.api.BillingClient$Builder.setListener(com.android.billingclient.api.PurchasesUpdatedListener):com.android.billingclient.api.BillingClient$Builder
        // invoke: com.android.billingclient.api.BillingClient$Builder.build():com.android.billingclient.api.BillingClient
    }
    private isSignatureValid(com.android.billingclient.api.Purchase):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_base64PublicKey:java.lang.String
        // invoke: com.android.billingclient.api.Purchase.getOriginalJson():java.lang.String
        // invoke: com.android.billingclient.api.Purchase.getSignature():java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.billing.Security.verifyPurchase(java.lang.String, java.lang.String, java.lang.String):boolean
    }
    public acknowledgeAsync(java.lang.String, com.android.billingclient.api.AcknowledgePurchaseResponseListener):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.AcknowledgePurchaseParams.newBuilder():com.android.billingclient.api.AcknowledgePurchaseParams$Builder
        // invoke: com.android.billingclient.api.AcknowledgePurchaseParams$Builder.setPurchaseToken(java.lang.String):com.android.billingclient.api.AcknowledgePurchaseParams$Builder
        // invoke: com.android.billingclient.api.AcknowledgePurchaseParams$Builder.build():com.android.billingclient.api.AcknowledgePurchaseParams
        // invoke: com.android.billingclient.api.BillingClient.acknowledgePurchase(com.android.billingclient.api.AcknowledgePurchaseParams, com.android.billingclient.api.AcknowledgePurchaseResponseListener):void
    }
    public consumeAsync(java.lang.String, com.android.billingclient.api.ConsumeResponseListener):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.ConsumeParams.newBuilder():com.android.billingclient.api.ConsumeParams$Builder
        // invoke: com.android.billingclient.api.ConsumeParams$Builder.setPurchaseToken(java.lang.String):com.android.billingclient.api.ConsumeParams$Builder
        // invoke: com.android.billingclient.api.ConsumeParams$Builder.build():com.android.billingclient.api.ConsumeParams
        // invoke: com.android.billingclient.api.BillingClient.consumeAsync(com.android.billingclient.api.ConsumeParams, com.android.billingclient.api.ConsumeResponseListener):void
    }
    public dispose():void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "Disposing Billing Client Service"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.BillingClient.endConnection():void
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "MTX Google BillingHelper"
    }
    public isBillingAvailable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // invoke: com.android.billingclient.api.BillingClient.isReady():boolean
    }
    public launchPurchaseFlow(android.app.Activity, com.android.billingclient.api.SkuDetails):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.BillingFlowParams.newBuilder():com.android.billingclient.api.BillingFlowParams$Builder
        // invoke: com.android.billingclient.api.BillingFlowParams$Builder.setSkuDetails(com.android.billingclient.api.SkuDetails):com.android.billingclient.api.BillingFlowParams$Builder
        // invoke: com.android.billingclient.api.BillingFlowParams$Builder.build():com.android.billingclient.api.BillingFlowParams
        // invoke: com.android.billingclient.api.BillingClient.launchBillingFlow(android.app.Activity, com.android.billingclient.api.BillingFlowParams):com.android.billingclient.api.BillingResult
    }
    public onPurchasesUpdated(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchasesUpdatedListener:com.android.billingclient.api.PurchasesUpdatedListener
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.PurchasesUpdatedListener.onPurchasesUpdated(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=7, insnsUnits=129, instructions=61, tries=0
        // const-string: "Purchase signature verification **FAILED**. Not adding item."
        // const-string: "   Purchase data: "
        // const-string: "   Signature: "
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_PurchasesList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseResponseListener:com.android.billingclient.api.PurchasesResponseListener
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_PurchasesList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseResponseListener:com.android.billingclient.api.PurchasesResponseListener
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isSignatureValid(com.android.billingclient.api.Purchase):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.Purchase.getOriginalJson():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.Purchase.getSignature():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.PurchasesResponseListener.onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=7, insnsUnits=82, instructions=39, tries=0
        // const-string: "onSkuDetailsResponse: "
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_CatalogItemsList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_skuDetailsClientListener:com.android.billingclient.api.SkuDetailsResponseListener
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_CatalogItemsList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_skuDetailsClientListener:com.android.billingclient.api.SkuDetailsResponseListener
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_CatalogItemsList:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public processQueryPurchasesResponse(com.android.billingclient.api.Purchase$PurchasesResult):com.android.billingclient.api.BillingResult {
        // registers=7, insnsUnits=127, instructions=60, tries=0
        // const-string: "Purchase signature verification **FAILED**. Not adding item."
        // const-string: "   Purchase data: "
        // const-string: "   Signature: "
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_PurchasesList:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getBillingResult():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getPurchasesList():java.util.List
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getPurchasesList():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getPurchasesList():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isSignatureValid(com.android.billingclient.api.Purchase):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.Purchase.getOriginalJson():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.Purchase.getSignature():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getBillingResult():com.android.billingclient.api.BillingResult
    }
    public queryPurchasesAsync(com.android.billingclient.api.PurchasesResponseListener):void {
        // registers=3, insnsUnits=52, instructions=25, tries=0
        // const-string: "inapp"
        // const-string: "subs"
        // const-string: "Billing not available"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_PurchasesList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseResponseListener:com.android.billingclient.api.PurchasesResponseListener
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchaseHistoryRequests:int
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.clear():void
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.isBillingAvailable():boolean
        // invoke: com.android.billingclient.api.BillingClient.queryPurchasesAsync(java.lang.String, com.android.billingclient.api.PurchasesResponseListener):void
        // invoke: com.android.billingclient.api.BillingClient.queryPurchasesAsync(java.lang.String, com.android.billingclient.api.PurchasesResponseListener):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public querySkuDetailsAsync(java.util.List, com.android.billingclient.api.SkuDetailsResponseListener):void {
        // registers=5, insnsUnits=84, instructions=41, tries=0
        // const-string: "Empty SKU List passed to querySkuDetails"
        // const-string: "inapp"
        // const-string: "subs"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_CatalogItemsList:java.util.List
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_skuDetailsClientListener:com.android.billingclient.api.SkuDetailsResponseListener
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_catalogQueryRequests:int
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.SkuDetailsParams.newBuilder():com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.setType(java.lang.String):com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.setSkusList(java.util.List):com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.build():com.android.billingclient.api.SkuDetailsParams
        // invoke: com.android.billingclient.api.BillingClient.querySkuDetailsAsync(com.android.billingclient.api.SkuDetailsParams, com.android.billingclient.api.SkuDetailsResponseListener):void
        // invoke: com.android.billingclient.api.SkuDetailsParams.newBuilder():com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.setType(java.lang.String):com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.setSkusList(java.util.List):com.android.billingclient.api.SkuDetailsParams$Builder
        // invoke: com.android.billingclient.api.SkuDetailsParams$Builder.build():com.android.billingclient.api.SkuDetailsParams
        // invoke: com.android.billingclient.api.BillingClient.querySkuDetailsAsync(com.android.billingclient.api.SkuDetailsParams, com.android.billingclient.api.SkuDetailsResponseListener):void
    }
    public startSetup(com.android.billingclient.api.BillingClientStateListener, com.android.billingclient.api.PurchasesUpdatedListener):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "Starting Billing Setup"
        // const-string: "Billing Client is already setup"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_purchasesUpdatedListener:com.android.billingclient.api.PurchasesUpdatedListener
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // field-ref: com.ea.nimble.mtx.googleplay.billing.BillingHelper->m_billingClient:com.android.billingclient.api.BillingClient
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.android.billingclient.api.BillingClient.isReady():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.android.billingclient.api.BillingClient.startConnection(com.android.billingclient.api.BillingClientStateListener):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
