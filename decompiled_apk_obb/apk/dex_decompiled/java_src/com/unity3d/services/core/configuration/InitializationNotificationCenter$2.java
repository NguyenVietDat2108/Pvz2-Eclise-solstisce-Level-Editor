package com.unity3d.services.core.configuration;
// SourceFile: InitializationNotificationCenter.java from classes2.dex
class InitializationNotificationCenter$2 implements java.lang.Runnable {
    final com.unity3d.services.core.configuration.InitializationNotificationCenter this$0;
    final int val$code;
    final java.util.Map$Entry val$entry;
    final java.lang.String val$exceptionMessage;

    <init>(com.unity3d.services.core.configuration.InitializationNotificationCenter, java.util.Map$Entry, java.lang.String, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->this$0:com.unity3d.services.core.configuration.InitializationNotificationCenter
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->val$entry:java.util.Map$Entry
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->val$exceptionMessage:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->val$code:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.unity3d.services.core.configuration.IInitializationListener
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->val$entry:java.util.Map$Entry
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->val$exceptionMessage:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializationNotificationCenter$2->val$code:int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.core.configuration.IInitializationListener.onSdkInitializationFailed(java.lang.String, int):void
    }
}
