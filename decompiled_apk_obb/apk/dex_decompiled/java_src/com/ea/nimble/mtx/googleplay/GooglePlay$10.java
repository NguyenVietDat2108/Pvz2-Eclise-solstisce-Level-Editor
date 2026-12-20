package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$10 implements com.android.billingclient.api.ConsumeResponseListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Object.<init>():void
    }
    public onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void {
        // registers=9, insnsUnits=196, instructions=98, tries=2
        // const-string: "GooglePlay consume item failed, item SKU: "
        // const-string: "GooglePlay item consumption error."
        // const-string: "Transaction does not have a consume callback to notify game of the finalize error."
        // const-string: "GooglePlay consume item success, item SKU: "
        // const-string: "Transaction does not have a consume callback to notify game."
        // const-string: "Unable to find consumed transaction to remove."
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.io.Serializable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_TOKEN:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$10->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$800(com.ea.nimble.mtx.googleplay.GooglePlay, com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1200(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback.itemGrantedComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback.itemGrantedComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
