package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_LogRequest.java from classes.dex
final class AutoValue_LogRequest$Builder extends com.google.android.datatransport.cct.internal.LogRequest$Builder {
    private com.google.android.datatransport.cct.internal.ClientInfo clientInfo;
    private java.util.List logEvents;
    private java.lang.Integer logSource;
    private java.lang.String logSourceName;
    private com.google.android.datatransport.cct.internal.QosTier qosTier;
    private java.lang.Long requestTimeMs;
    private java.lang.Long requestUptimeMs;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.<init>():void
    }
    public build():com.google.android.datatransport.cct.internal.LogRequest {
        // registers=14, insnsUnits=103, instructions=48, tries=0
        // const-string: ""
        // const-string: " requestTimeMs"
        // const-string: " requestUptimeMs"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->requestTimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->requestUptimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->requestTimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->requestUptimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->logSource:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->logSourceName:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->logEvents:java.util.List
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->qosTier:com.google.android.datatransport.cct.internal.QosTier
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogRequest.<init>(long, long, com.google.android.datatransport.cct.internal.ClientInfo, java.lang.Integer, java.lang.String, java.util.List, com.google.android.datatransport.cct.internal.QosTier, com.google.android.datatransport.cct.internal.AutoValue_LogRequest$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setClientInfo(com.google.android.datatransport.cct.internal.ClientInfo):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
    }
    public setLogEvents(java.util.List):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->logEvents:java.util.List
    }
    setLogSource(java.lang.Integer):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->logSource:java.lang.Integer
    }
    setLogSourceName(java.lang.String):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->logSourceName:java.lang.String
    }
    public setQosTier(com.google.android.datatransport.cct.internal.QosTier):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->qosTier:com.google.android.datatransport.cct.internal.QosTier
    }
    public setRequestTimeMs(long):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->requestTimeMs:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setRequestUptimeMs(long):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder->requestUptimeMs:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
