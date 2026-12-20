package com.unity3d.services.ads.configuration;
// SourceFile: AdsModuleConfiguration.java from classes2.dex
class AdsModuleConfiguration$1 extends java.lang.Thread {
    final com.unity3d.services.ads.configuration.AdsModuleConfiguration this$0;
    final java.lang.String val$configHost;
    final android.os.ConditionVariable val$cv;

    <init>(com.unity3d.services.ads.configuration.AdsModuleConfiguration, java.lang.String, android.os.ConditionVariable):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->this$0:com.unity3d.services.ads.configuration.AdsModuleConfiguration
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->val$configHost:java.lang.String
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->val$cv:android.os.ConditionVariable
        // invoke: java.lang.Thread.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=46, instructions=21, tries=1
        // const-string: "Couldn't get address. Host: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->this$0:com.unity3d.services.ads.configuration.AdsModuleConfiguration
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->val$configHost:java.lang.String
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->val$cv:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->val$configHost:java.lang.String
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1->val$cv:android.os.ConditionVariable
        // invoke: java.net.InetAddress.getByName(java.lang.String):java.net.InetAddress
        // invoke: com.unity3d.services.ads.configuration.AdsModuleConfiguration.access$002(com.unity3d.services.ads.configuration.AdsModuleConfiguration, java.net.InetAddress):java.net.InetAddress
        // invoke: android.os.ConditionVariable.open():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: android.os.ConditionVariable.open():void
    }
}
