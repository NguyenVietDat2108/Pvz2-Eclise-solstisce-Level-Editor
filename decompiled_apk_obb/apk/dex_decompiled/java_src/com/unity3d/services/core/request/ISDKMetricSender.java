package com.unity3d.services.core.request;
// SourceFile: ISDKMetricSender.java from classes2.dex
public  abstract interface ISDKMetricSender {
    public abstract SendSDKMetricEvent(com.unity3d.services.core.request.SDKMetricEvents):void {
    }
    public abstract SendSDKMetricEventWithTag(com.unity3d.services.core.request.SDKMetricEvents, java.util.HashMap):void {
    }
}
