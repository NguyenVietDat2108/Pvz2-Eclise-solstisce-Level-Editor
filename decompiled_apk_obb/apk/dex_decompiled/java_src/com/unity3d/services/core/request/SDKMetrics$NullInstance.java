package com.unity3d.services.core.request;
// SourceFile: SDKMetrics.java from classes2.dex
final class SDKMetrics$NullInstance implements com.unity3d.services.core.request.ISDKMetrics {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.core.request.SDKMetrics$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics$NullInstance.<init>():void
    }
    public sendEvent(java.lang.String):void {
        // registers=4, insnsUnits=26, instructions=11, tries=0
        // const-string: "Metric "
        // const-string: " was skipped from being sent"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public sendEventWithTags(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics$NullInstance.sendEvent(java.lang.String):void
    }
}
