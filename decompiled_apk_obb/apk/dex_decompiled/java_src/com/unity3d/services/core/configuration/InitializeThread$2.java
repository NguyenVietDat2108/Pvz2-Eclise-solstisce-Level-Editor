package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
class InitializeThread$2 implements java.lang.Runnable {
    final com.unity3d.services.core.configuration.InitializeThread this$0;

    <init>(com.unity3d.services.core.configuration.InitializeThread):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$2->this$0:com.unity3d.services.core.configuration.InitializeThread
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Unity Ads SDK failed to initialize due to application doesn't have enough memory to initialize Unity Ads SDK"
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
    }
}
