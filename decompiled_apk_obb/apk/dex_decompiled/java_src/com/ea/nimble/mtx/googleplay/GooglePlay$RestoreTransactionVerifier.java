package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$RestoreTransactionVerifier {
    private java.util.concurrent.atomic.AtomicInteger m_transactionsVerifying;
    private java.util.ArrayList m_verifiedTransactions;
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    private <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
    }
    static access$2100(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->m_verifiedTransactions:java.util.ArrayList
    }
    static access$2200(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):java.util.concurrent.atomic.AtomicInteger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->m_transactionsVerifying:java.util.concurrent.atomic.AtomicInteger
    }
    public verifyTransactions(java.util.List):void {
        // registers=6, insnsUnits=90, instructions=45, tries=2
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->m_transactionsVerifying:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->m_verifiedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->m_verifiedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->m_transactionsVerifying:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mPendingTransactions:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState->WAITING_FOR_NONCE:com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$2000(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlayTransaction$GooglePlayTransactionState):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$RestoreTransactionVerifier):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback):void
    }
}
