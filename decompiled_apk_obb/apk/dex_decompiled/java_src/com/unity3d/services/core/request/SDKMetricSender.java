package com.unity3d.services.core.request;
// SourceFile: SDKMetricSender.java from classes2.dex
public class SDKMetricSender implements com.unity3d.services.core.request.ISDKMetricSender {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public SendSDKMetricEvent(com.unity3d.services.core.request.SDKMetricEvents):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics.getInstance():com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.request.SDKMetricEvents.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.ISDKMetrics.sendEvent(java.lang.String):void
    }
    public SendSDKMetricEventWithTag(com.unity3d.services.core.request.SDKMetricEvents, java.util.HashMap):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics.getInstance():com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.request.SDKMetricEvents.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.ISDKMetrics.sendEventWithTags(java.lang.String, java.util.Map):void
    }
}
