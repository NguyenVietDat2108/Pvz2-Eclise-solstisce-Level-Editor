package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$TransactionRecorder extends android.content.BroadcastReceiver implements java.lang.Runnable, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback {
    private double m_requestRetryDelay;
    private com.ea.nimble.Timer m_timer;
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    private <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_timer:com.ea.nimble.Timer
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: com.ea.nimble.Timer.<init>(java.lang.Runnable):void
    }
    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
    }
    static access$2400(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder):com.ea.nimble.Timer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_timer:com.ea.nimble.Timer
    }
    static access$2500(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
    }
    static access$2502(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder, double):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
    }
    public cancel():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
        // invoke: com.ea.nimble.Timer.cancel():void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public onGetNonceComplete(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):void {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$2300(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.Throwable):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1700(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1800(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void
        // invoke: com.ea.nimble.Timer.isRunning():boolean
        // invoke: com.ea.nimble.Timer.schedule(double, boolean):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Received network notification"
        // const-string: "Network status is OK, unregistering receiver and attempting to record transactions"
        // const-string: "Attempted to recordTransaction but network state was not OK. Aborting and eating my transaction."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.recordTransactions():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public recordTransactions():void {
        // registers=5, insnsUnits=127, instructions=70, tries=3
        // const-string: "Attempting to record transactions"
        // const-string: "Main application not running, ignoring record"
        // const-string: "Waiting for Network connectivity"
        // const-string: "nimble.notification.networkStatusChange"
        // const-string: "No transactions to record"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mUnrecordedTransactions:java.util.ArrayList
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1900(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public run():void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder->m_requestRetryDelay:double
        // invoke: java.lang.Math.min(double, double):double
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$TransactionRecorder.recordTransactions():void
    }
}
