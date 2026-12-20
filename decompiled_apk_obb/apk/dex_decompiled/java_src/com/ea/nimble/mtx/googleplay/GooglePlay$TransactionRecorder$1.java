package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$TransactionRecorder$1 implements com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder this$1;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public onVerificationComplete(java.lang.Exception):void {
        // registers=5, insnsUnits=84, instructions=44, tries=2
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$2300(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.Throwable):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.access$2400(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder):com.ea.nimble.Timer
        // invoke: com.ea.nimble.Timer.isRunning():boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.access$2400(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder):com.ea.nimble.Timer
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.access$2500(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder):double
        // invoke: com.ea.nimble.Timer.schedule(double, boolean):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$2600(com.ea.nimble.mtx.googleplay.GooglePlay):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.access$2502(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder, double):double
    }
}
