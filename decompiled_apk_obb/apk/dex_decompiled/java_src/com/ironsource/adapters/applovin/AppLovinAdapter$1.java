package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$1 implements com.applovin.sdk.AppLovinSdk$SdkInitializationListener {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$1->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public onSdkInitialized(com.applovin.sdk.AppLovinSdkConfiguration):void {
        // registers=3, insnsUnits=47, instructions=23, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$002(java.lang.Boolean):java.lang.Boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$100():java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackSuccess():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$100():java.util.HashSet
        // invoke: java.util.HashSet.clear():void
    }
}
