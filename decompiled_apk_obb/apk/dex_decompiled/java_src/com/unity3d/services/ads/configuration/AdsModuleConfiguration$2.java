package com.unity3d.services.ads.configuration;
// SourceFile: AdsModuleConfiguration.java from classes2.dex
class AdsModuleConfiguration$2 implements java.lang.Runnable {
    final com.unity3d.services.ads.configuration.AdsModuleConfiguration this$0;
    final java.lang.String val$message;

    <init>(com.unity3d.services.ads.configuration.AdsModuleConfiguration, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$2->this$0:com.unity3d.services.ads.configuration.AdsModuleConfiguration
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$2->val$message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->INITIALIZE_FAILED:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$2->val$message:java.lang.String
        // invoke: com.unity3d.ads.properties.AdsProperties.getListeners():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
    }
}
