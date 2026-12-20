package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$3 implements com.android.billingclient.api.SkuDetailsResponseListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$newTransaction;
    final java.lang.String val$sku;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.String, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$sku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=7, insnsUnits=227, instructions=107, tries=1
        // const-string: "localCurrency"
        // const-string: "Currency information not currently available; using local currency instead."
        // const-string: "Query inventory error: "
        // const-string: "Failed to get prepurchase info for item "
        // const-string: "MTX_GOOGLE: Unhandled exception in mPurchaseCallback: "
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mDeveloperPayload:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GOOGLEPLAY_ACTIVITY_RESPONSE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->ERROR_GETTING_PREPURCHASE_INFO:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$sku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$3->val$newTransaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getPriceAmountMicros():long
        // invoke: com.android.billingclient.api.SkuDetails.getPriceCurrencyCode():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCurrencyCode():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1000(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):java.lang.String
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$600(com.ea.nimble.mtx.googleplay.GooglePlay):com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.launchPurchaseFlow(android.app.Activity, com.android.billingclient.api.SkuDetails):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$800(com.ea.nimble.mtx.googleplay.GooglePlay, com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
