package com.ironsource.adapters.ironsource;
// from classes2.dex
class IronSourceAdapter$2 implements java.lang.Runnable {
    final com.ironsource.adapters.ironsource.IronSourceAdapter this$0;

    <init>(com.ironsource.adapters.ironsource.IronSourceAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=93, instructions=43, tries=1
        // const-string: ":initOfferwall "
        // const-string: "Adapter initialization failure - "
        // const-string: " - "
        // const-string: "Offerwall"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.access$000(com.ironsource.adapters.ironsource.IronSourceAdapter):java.util.HashMap
        // invoke: com.ironsource.sdk.IronSourceNetwork.initOfferWall(java.util.Map, com.ironsource.sdk.j.e):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.access$100(com.ironsource.adapters.ironsource.IronSourceAdapter):com.ironsource.mediationsdk.sdk.g
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
