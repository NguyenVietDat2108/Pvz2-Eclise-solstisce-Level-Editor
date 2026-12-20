package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$PurchaseTransactionVerifier$1 implements com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier this$1;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // invoke: java.lang.Object.<init>():void
    }
    public onGetNonceComplete(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):void {
        // registers=6, insnsUnits=45, instructions=22, tries=0
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_NONCE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1700(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1800(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
    }
}
