package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$PurchaseTransactionVerifier {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    private <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
    }
    public verifyTransaction(com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_NONCE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$PurchaseTransactionVerifier):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback):void
    }
}
