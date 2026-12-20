package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$ItemRestorer extends android.content.BroadcastReceiver implements java.lang.Runnable {
    private double m_requestRetryDelay;
    private int m_retryCount;
    private com.ea.nimble.Timer m_timer;
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    private <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_retryCount:int
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: com.ea.nimble.Timer.<init>(java.lang.Runnable):void
    }
    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.<init>(com.ea.nimble.mtx.googleplay.GooglePlay):void
    }
    public cancel():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_requestRetryDelay:double
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$202(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean
        // invoke: com.ea.nimble.Timer.cancel():void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=129, instructions=61, tries=0
        // const-string: "result"
        // const-string: "0"
        // const-string: "error"
        // const-string: "SynergyServerError"
        // const-string: "Catalog refresh failed with restore pending. Retrying in "
        // const-string: " seconds."
        // const-string: "Catalog refresh failed with restore pending. Skip."
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_retryCount:int
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_retryCount:int
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_retryCount:int
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_retryCount:int
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_timer:com.ea.nimble.Timer
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.ea.nimble.Error.getDomain():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Timer.isRunning():boolean
        // invoke: com.ea.nimble.Timer.schedule(double, boolean):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Timer.cancel():void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$202(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$300(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):void
    }
    public restoreItems():void {
        // registers=6, insnsUnits=68, instructions=37, tries=1
        // const-string: "Restore pending but catalog is unavailable. Initiating refresh now."
        // const-string: "nimble.notification.mtx.refreshcatalogfinished"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_retryCount:int
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$200(com.ea.nimble.mtx.googleplay.GooglePlay):boolean
        // invoke: java.util.HashMap.isEmpty():boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$300(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$202(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshAvailableCatalogItems():void
    }
    public run():void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->m_requestRetryDelay:double
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Math.min(double, double):double
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.refreshAvailableCatalogItems():void
    }
}
