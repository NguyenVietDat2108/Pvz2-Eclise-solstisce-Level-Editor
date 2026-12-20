package com.unity3d.services.core.request;
// SourceFile: SDKMetrics.java from classes2.dex
final class SDKMetrics$MetricInstance implements com.unity3d.services.core.request.ISDKMetrics {
    private final java.util.concurrent.ExecutorService _executorService;
    private final java.lang.String _metricsUrl;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_metricsUrl:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_executorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    static access$100(com.unity3d.services.core.request.SDKMetrics$MetricInstance):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_metricsUrl:java.lang.String
    }
    public sendEvent(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics$MetricInstance.sendEventWithTags(java.lang.String, java.util.Map):void
    }
    public sendEventWithTags(java.lang.String, java.util.Map):void {
        // registers=5, insnsUnits=111, instructions=49, tries=0
        // const-string: "Metric event not sent due to being nil or empty: "
        // const-string: "Metric: "
        // const-string: " was not sent to nil or empty endpoint: "
        // const-string: "Metric "
        // const-string: " was not sent due to misconfiguration"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_metricsUrl:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_metricsUrl:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_executorService:java.util.concurrent.ExecutorService
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_executorService:java.util.concurrent.ExecutorService
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1.<init>(com.unity3d.services.core.request.SDKMetrics$MetricInstance, java.util.Map, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    protected shutdown():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance->_executorService:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
}
