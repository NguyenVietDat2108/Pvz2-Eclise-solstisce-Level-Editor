package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$PurchaseTransactionVerifier$1$1 implements com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1 this$2;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public onVerificationComplete(java.lang.Exception):void {
        // registers=6, insnsUnits=101, instructions=48, tries=0
        // const-string: "Error making recordPurchase call to Synergy: "
        // const-string: "Synergy verification error"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_SYNERGY_VERIFICATION:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->VERIFICATION_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mGooglePlayTransactionState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mFailedState:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->COMPLETE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_GAME_TO_CONFIRM_ITEM_GRANT:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mPurchaseCallback:com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.INimbleMTX$PurchaseTransactionCallback.purchaseComplete(com.ea.nimble.mtx.NimbleMTXTransaction):void
    }
}
