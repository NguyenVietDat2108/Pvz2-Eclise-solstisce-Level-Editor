package com.unity3d.services.ads.gmascar.bridges;
// SourceFile: InitializeListenerBridge.java from classes2.dex
class InitializeListenerBridge$2 implements java.lang.reflect.InvocationHandler {
    final com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge this$0;

    <init>(com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$2->this$0:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // invoke: java.lang.Object.<init>():void
    }
    public invoke(java.lang.Object, java.lang.reflect.Method, java.lang.Object[]):java.lang.Object {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // const-string: "onInitializationComplete"
        // field-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$2->this$0:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$2->this$0:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.access$000(com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge):com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.access$000(com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge):com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener
        // invoke: com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener.onInitializationComplete(java.lang.Object):void
    }
}
