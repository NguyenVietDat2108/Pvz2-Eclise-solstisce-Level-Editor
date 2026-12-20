package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$8 implements com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public prepareRequest(com.ea.nimble.SynergyRequest):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$8$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$8, com.ea.nimble.IApplicationEnvironment, com.ea.nimble.SynergyRequest):void
        // invoke: com.ea.nimble.IApplicationEnvironment.retrieveAdvertisingId(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void
    }
}
