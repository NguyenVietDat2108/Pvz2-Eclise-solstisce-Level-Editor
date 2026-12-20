package com.unity3d.services.core.request;
// SourceFile: SDKMetrics.java from classes2.dex
public final class SDKMetrics {
    private static com.unity3d.services.core.request.ISDKMetrics _instance;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.request.SDKMetrics$NullInstance
        // field-ref: com.unity3d.services.core.request.SDKMetrics->_instance:com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.request.SDKMetrics$NullInstance.<init>(com.unity3d.services.core.request.SDKMetrics$1):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.unity3d.services.core.request.ISDKMetrics {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.SDKMetrics->_instance:com.unity3d.services.core.request.ISDKMetrics
    }
    public static setConfiguration(com.unity3d.services.core.configuration.Configuration):void {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // const-string: "Metrics will not be sent from the device for this session due to misconfiguration"
        // const-string: "Metrics will not be sent from the device for this session"
        // type-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance
        // type-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance
        // type-ref: java.util.Random
        // type-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance
        // type-ref: com.unity3d.services.core.request.SDKMetrics$NullInstance
        // field-ref: com.unity3d.services.core.request.SDKMetrics->_instance:com.unity3d.services.core.request.ISDKMetrics
        // field-ref: com.unity3d.services.core.request.SDKMetrics->_instance:com.unity3d.services.core.request.ISDKMetrics
        // field-ref: com.unity3d.services.core.request.SDKMetrics->_instance:com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.request.SDKMetrics$MetricInstance.shutdown():void
        // invoke: com.unity3d.services.core.configuration.Configuration.getMetricSampleRate():double
        // invoke: java.util.Random.<init>():void
        // invoke: java.util.Random.nextInt(int):int
        // invoke: com.unity3d.services.core.configuration.Configuration.getMetricsUrl():java.lang.String
        // invoke: com.unity3d.services.core.request.SDKMetrics$MetricInstance.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.request.SDKMetrics$NullInstance.<init>(com.unity3d.services.core.request.SDKMetrics$1):void
    }
}
