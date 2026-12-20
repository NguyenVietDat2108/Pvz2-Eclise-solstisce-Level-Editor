package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$RestoreTransactionVerifier$1 implements com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier this$1;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // invoke: java.lang.Object.<init>():void
    }
    public onGetNonceComplete(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):void {
        // registers=5, insnsUnits=71, instructions=37, tries=2
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1700(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1800(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.access$2200(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.access$2100(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.ArrayList
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$2000(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List):void
    }
}
