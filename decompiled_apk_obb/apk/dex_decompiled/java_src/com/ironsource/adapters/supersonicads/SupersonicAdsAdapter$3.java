package com.ironsource.adapters.supersonicads;
// from classes2.dex
class SupersonicAdsAdapter$3 implements java.lang.Runnable {
    final com.ironsource.adapters.supersonicads.SupersonicAdsAdapter this$0;
    final org.json.JSONObject val$config;
    final java.lang.String val$userId;

    <init>(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->val$userId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=192, instructions=88, tries=1
        // const-string: " mSSAPublisher.initOfferWall"
        // const-string: ":initOfferwall(userId:"
        // const-string: ")"
        // const-string: "Adapter initialization failure - "
        // const-string: " - "
        // const-string: "Offerwall"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3->this$0:com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$700(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject):java.util.HashMap
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.sdk.SSAFactory.getPublisherInstance(android.app.Activity):com.ironsource.sdk.f
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$002(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, com.ironsource.sdk.f):com.ironsource.sdk.f
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$200(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$300(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$400(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$000(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):com.ironsource.sdk.f
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.sdk.f.a(java.lang.String, java.lang.String, java.util.Map, com.ironsource.sdk.j.e):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$500():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.access$800(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):com.ironsource.mediationsdk.sdk.g
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
