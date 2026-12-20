package com.unity3d.services.core.request;
// SourceFile: WebRequestThread.java from classes2.dex
class WebRequestThread$2$1 implements java.lang.Runnable {
    final com.unity3d.services.core.request.WebRequestThread$2 this$0;
    final android.os.ConditionVariable val$cv;

    <init>(com.unity3d.services.core.request.WebRequestThread$2, android.os.ConditionVariable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->this$0:com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->val$cv:android.os.ConditionVariable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=53, instructions=26, tries=1
        // const-string: "Unknown host"
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->this$0:com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$host:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->this$0:com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$listener:com.unity3d.services.core.request.IResolveHostListener
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->this$0:com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$host:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->this$0:com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$listener:com.unity3d.services.core.request.IResolveHostListener
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->this$0:com.unity3d.services.core.request.WebRequestThread$2
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$host:java.lang.String
        // field-ref: com.unity3d.services.core.request.ResolveHostError->UNKNOWN_HOST:com.unity3d.services.core.request.ResolveHostError
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2$1->val$cv:android.os.ConditionVariable
        // invoke: java.net.InetAddress.getByName(java.lang.String):java.net.InetAddress
        // invoke: java.net.InetAddress.getHostAddress():java.lang.String
        // invoke: com.unity3d.services.core.request.IResolveHostListener.onResolve(java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.net.UnknownHostException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.request.IResolveHostListener.onFailed(java.lang.String, com.unity3d.services.core.request.ResolveHostError, java.lang.String):void
        // invoke: android.os.ConditionVariable.open():void
    }
}
