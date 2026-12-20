package com.unity3d.services.core.configuration;
// SourceFile: CoreModuleConfiguration.java from classes2.dex
class CoreModuleConfiguration$1 implements java.lang.Runnable {
    final com.unity3d.services.core.configuration.CoreModuleConfiguration this$0;
    final com.unity3d.ads.UnityAds$UnityAdsInitializationError val$error;
    final java.lang.String val$message;

    <init>(com.unity3d.services.core.configuration.CoreModuleConfiguration, com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$1->this$0:com.unity3d.services.core.configuration.CoreModuleConfiguration
        // field-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$1->val$error:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$1->val$message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$1->val$error:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$1->val$message:java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
    }
}
