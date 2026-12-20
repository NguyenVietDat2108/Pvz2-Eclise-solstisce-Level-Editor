package com.ironsource.adapters.facebook;
// SourceFile: FacebookAdapter.java from classes2.dex
class FacebookAdapter$6 implements java.lang.Runnable {
    final com.ironsource.adapters.facebook.FacebookAdapter this$0;
    final org.json.JSONObject val$config;

    <init>(com.ironsource.adapters.facebook.FacebookAdapter, org.json.JSONObject):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$6->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$6->val$config:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=85, instructions=39, tries=1
        // const-string: "placementId"
        // const-string: "destroying old placement = "
        // const-string: "destroyBanner failed with an exception = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.AdView
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$6->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$6->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$6->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$6->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.AdView.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
}
