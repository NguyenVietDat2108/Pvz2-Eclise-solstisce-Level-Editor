package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$11 implements com.android.billingclient.api.AcknowledgePurchaseResponseListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void {
        // registers=4, insnsUnits=64, instructions=32, tries=0
        // const-string: "GooglePlay item consumption error."
        // const-string: "Transaction does not have a consume callback to notify game of the finalize error."
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mItemGrantedCallback:com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$11->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$800(com.ea.nimble.mtx.googleplay.GooglePlay, com.android.billingclient.api.BillingResult):com.ea.nimble.mtx.googleplay.GooglePlayError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1200(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayError, java.lang.String):com.ea.nimble.mtx.NimbleMTXError
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$ItemGrantedCallback.itemGrantedComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
