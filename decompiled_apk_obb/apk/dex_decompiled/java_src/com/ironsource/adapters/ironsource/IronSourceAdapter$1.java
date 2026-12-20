package com.ironsource.adapters.ironsource;
// from classes2.dex
class IronSourceAdapter$1 implements com.ironsource.sdk.j.d {
    final com.ironsource.adapters.ironsource.IronSourceAdapter this$0;

    <init>(com.ironsource.adapters.ironsource.IronSourceAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$1->this$0:com.ironsource.adapters.ironsource.IronSourceAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public onFail(com.ironsource.sdk.g.e):void {
        // registers=5, insnsUnits=32, instructions=14, tries=0
        // const-string: "OnNetworkSDKInitListener fail - code:"
        // const-string: " message:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.sdk.g.e->b:int
        // field-ref: com.ironsource.sdk.g.e->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onSuccess():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "OnNetworkSDKInitListener success"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
}
