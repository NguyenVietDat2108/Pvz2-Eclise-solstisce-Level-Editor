package com.unity3d.services.core.request;
// SourceFile: WebRequestThread.java from classes2.dex
class WebRequestThread$2 implements java.lang.Runnable {
    final java.lang.String val$host;
    final com.unity3d.services.core.request.IResolveHostListener val$listener;

    <init>(java.lang.String, com.unity3d.services.core.request.IResolveHostListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$host:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$listener:com.unity3d.services.core.request.IResolveHostListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=69, instructions=35, tries=2
        // const-string: "Exception while resolving host"
        // const-string: "Timeout"
        // type-ref: android.os.ConditionVariable
        // type-ref: java.lang.Thread
        // type-ref: com.unity3d.services.core.request.WebRequestThread$2$1
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$listener:com.unity3d.services.core.request.IResolveHostListener
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$host:java.lang.String
        // field-ref: com.unity3d.services.core.request.ResolveHostError->UNEXPECTED_EXCEPTION:com.unity3d.services.core.request.ResolveHostError
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$listener:com.unity3d.services.core.request.IResolveHostListener
        // field-ref: com.unity3d.services.core.request.WebRequestThread$2->val$host:java.lang.String
        // field-ref: com.unity3d.services.core.request.ResolveHostError->TIMEOUT:com.unity3d.services.core.request.ResolveHostError
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.core.request.WebRequestThread$2$1.<init>(com.unity3d.services.core.request.WebRequestThread$2, android.os.ConditionVariable):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.request.IResolveHostListener.onFailed(java.lang.String, com.unity3d.services.core.request.ResolveHostError, java.lang.String):void
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.unity3d.services.core.request.IResolveHostListener.onFailed(java.lang.String, com.unity3d.services.core.request.ResolveHostError, java.lang.String):void
    }
}
