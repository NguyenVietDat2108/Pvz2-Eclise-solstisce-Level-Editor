package com.ironsource.adapters.admob;
// SourceFile: AdMobAdapter.java from classes2.dex
class AdMobAdapter$1 implements com.google.android.gms.ads.initialization.OnInitializationCompleteListener {
    final com.ironsource.adapters.admob.AdMobAdapter this$0;

    <init>(com.ironsource.adapters.admob.AdMobAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$1->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public onInitializationComplete(com.google.android.gms.ads.initialization.InitializationStatus):void {
        // registers=3, insnsUnits=50, instructions=25, tries=0
        // const-string: "com.google.android.gms.ads.MobileAds"
        // const-string: "initializationStatus = READY"
        // const-string: "initializationStatus = NOT READY"
        // type-ref: com.google.android.gms.ads.initialization.AdapterStatus
        // field-ref: com.google.android.gms.ads.initialization.AdapterStatus$State->READY:com.google.android.gms.ads.initialization.AdapterStatus$State
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$1->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$1->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // invoke: com.google.android.gms.ads.initialization.InitializationStatus.getAdapterStatusMap():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.initialization.AdapterStatus.getInitializationState():com.google.android.gms.ads.initialization.AdapterStatus$State
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$000(com.ironsource.adapters.admob.AdMobAdapter):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$100(com.ironsource.adapters.admob.AdMobAdapter):void
    }
}
