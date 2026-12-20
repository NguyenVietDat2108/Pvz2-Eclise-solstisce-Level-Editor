package com.ironsource.adapters.supersonicads;
// from classes2.dex
class SupersonicAdsAdapter$1 implements java.lang.Runnable {
    final com.ironsource.adapters.supersonicads.SupersonicAdsAdapter this$0;
    final org.json.JSONObject val$config;

    <init>(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->val$config:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=121, instructions=57, tries=1
        // const-string: " mSSAPublisher.initRewardedVideo userId="
        // const-string: "initRewardedVideo"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationUserId():java.lang.String
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.sdk.SSAFactory.getPublisherInstance(android.app.Activity):com.ironsource.sdk.f
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$002(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, com.ironsource.sdk.f):com.ironsource.sdk.f
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$100(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject):java.util.HashMap
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$200(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$300(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$400(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$000(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):com.ironsource.sdk.f
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.sdk.f.a(java.lang.String, java.lang.String, java.lang.String, java.util.Map, com.ironsource.sdk.j.f):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$500():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.onRVInitFail(java.lang.String):void
    }
}
