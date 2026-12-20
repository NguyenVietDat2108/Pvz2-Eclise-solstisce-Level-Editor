package com.unity3d.services.core.request;
// SourceFile: SDKMetrics.java from classes2.dex
class SDKMetrics$MetricInstance$1 implements java.lang.Runnable {
    final com.unity3d.services.core.request.SDKMetrics$MetricInstance this$0;
    final java.lang.String val$event;
    final java.util.Map val$tags;

    <init>(com.unity3d.services.core.request.SDKMetrics$MetricInstance, java.util.Map, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->this$0:com.unity3d.services.core.request.SDKMetrics$MetricInstance
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$tags:java.util.Map
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$event:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=228, instructions=101, tries=1
        // const-string: "Metric "
        // const-string: ""
        // const-string: ",\"t\":"
        // const-string: "{\"m\":[{\"n\":\""
        // const-string: "\""
        // const-string: "}],\"t\":{\"iso\":\""
        // const-string: "\",\"plt\":\"android\",\"sdv\":\""
        // const-string: "\"}}"
        // const-string: "POST"
        // const-string: " sent to "
        // const-string: " failed to send with response code: "
        // const-string: " failed to send from exception: "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.WebRequest
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$tags:java.util.Map
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$tags:java.util.Map
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$event:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->this$0:com.unity3d.services.core.request.SDKMetrics$MetricInstance
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$event:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->this$0:com.unity3d.services.core.request.SDKMetrics$MetricInstance
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$event:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetrics$MetricInstance$1->val$event:java.lang.String
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.device.Device.getNetworkCountryISO():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.SDKMetrics$MetricInstance.access$100(com.unity3d.services.core.request.SDKMetrics$MetricInstance):java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequest.<init>(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.core.request.WebRequest.setBody(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequest.makeRequest():java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.request.SDKMetrics$MetricInstance.access$100(com.unity3d.services.core.request.SDKMetrics$MetricInstance):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.request.WebRequest.getResponseCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
}
