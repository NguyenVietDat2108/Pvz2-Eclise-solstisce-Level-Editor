package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$RestoreTransactionVerifier$1$1 implements com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1 this$2;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public onVerificationComplete(java.lang.Exception):void {
        // registers=6, insnsUnits=60, instructions=29, tries=0
        // const-string: "Synergy verification error"
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->VERIFICATION_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mError:java.lang.Exception
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1$1->this$2:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.access$2100(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.access$2200(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.access$2100(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.ArrayList
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$2000(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List):void
    }
}
