package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$1 implements com.android.billingclient.api.BillingClientStateListener {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Object.<init>():void
    }
    public onBillingServiceDisconnected():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Billing Service Disconnected"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$600(com.ea.nimble.mtx.googleplay.GooglePlay):com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.mtx.googleplay.billing.BillingHelper.dispose():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$602(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.billing.BillingHelper):com.ea.nimble.mtx.googleplay.billing.BillingHelper
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public onBillingSetupFinished(com.android.billingclient.api.BillingResult):void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "Error setting up the billing helper: "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$1->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$402(com.ea.nimble.mtx.googleplay.GooglePlay, boolean):boolean
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$500(com.ea.nimble.mtx.googleplay.GooglePlay):com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$ItemRestorer.restoreItems():void
    }
}
