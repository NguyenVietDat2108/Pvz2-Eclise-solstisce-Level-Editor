package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_LogRequest.java from classes.dex
final class AutoValue_LogRequest extends com.google.android.datatransport.cct.internal.LogRequest {
    private final com.google.android.datatransport.cct.internal.ClientInfo clientInfo;
    private final java.util.List logEvents;
    private final java.lang.Integer logSource;
    private final java.lang.String logSourceName;
    private final com.google.android.datatransport.cct.internal.QosTier qosTier;
    private final long requestTimeMs;
    private final long requestUptimeMs;

    private <init>(long, long, com.google.android.datatransport.cct.internal.ClientInfo, java.lang.Integer, java.lang.String, java.util.List, com.google.android.datatransport.cct.internal.QosTier):void {
        // registers=10, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSource:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSourceName:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logEvents:java.util.List
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->qosTier:com.google.android.datatransport.cct.internal.QosTier
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.<init>():void
    }
    <init>(long, long, com.google.android.datatransport.cct.internal.ClientInfo, java.lang.Integer, java.lang.String, java.util.List, com.google.android.datatransport.cct.internal.QosTier, com.google.android.datatransport.cct.internal.AutoValue_LogRequest$1):void {
        // registers=11, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogRequest.<init>(long, long, com.google.android.datatransport.cct.internal.ClientInfo, java.lang.Integer, java.lang.String, java.util.List, com.google.android.datatransport.cct.internal.QosTier):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=140, instructions=76, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.LogRequest
        // type-ref: com.google.android.datatransport.cct.internal.LogRequest
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSource:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSourceName:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logEvents:java.util.List
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->qosTier:com.google.android.datatransport.cct.internal.QosTier
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getRequestTimeMs():long
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getRequestUptimeMs():long
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getClientInfo():com.google.android.datatransport.cct.internal.ClientInfo
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getClientInfo():com.google.android.datatransport.cct.internal.ClientInfo
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogSource():java.lang.Integer
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogSource():java.lang.Integer
        // invoke: java.lang.Integer.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogSourceName():java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogSourceName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogEvents():java.util.List
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getLogEvents():java.util.List
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getQosTier():com.google.android.datatransport.cct.internal.QosTier
        // invoke: com.google.android.datatransport.cct.internal.LogRequest.getQosTier():com.google.android.datatransport.cct.internal.QosTier
        // invoke: com.google.android.datatransport.cct.internal.QosTier.equals(java.lang.Object):boolean
    }
    public getClientInfo():com.google.android.datatransport.cct.internal.ClientInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
    }
    public getLogEvents():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logEvents:java.util.List
    }
    public getLogSource():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSource:java.lang.Integer
    }
    public getLogSourceName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSourceName:java.lang.String
    }
    public getQosTier():com.google.android.datatransport.cct.internal.QosTier {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->qosTier:com.google.android.datatransport.cct.internal.QosTier
    }
    public getRequestTimeMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestTimeMs:long
    }
    public getRequestUptimeMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestUptimeMs:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=88, instructions=54, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSource:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSourceName:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logEvents:java.util.List
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->qosTier:com.google.android.datatransport.cct.internal.QosTier
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Integer.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: com.google.android.datatransport.cct.internal.QosTier.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=85, instructions=35, tries=0
        // const-string: "LogRequest{requestTimeMs="
        // const-string: ", requestUptimeMs="
        // const-string: ", clientInfo="
        // const-string: ", logSource="
        // const-string: ", logSourceName="
        // const-string: ", logEvents="
        // const-string: ", qosTier="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->requestUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->clientInfo:com.google.android.datatransport.cct.internal.ClientInfo
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSource:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logSourceName:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->logEvents:java.util.List
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest->qosTier:com.google.android.datatransport.cct.internal.QosTier
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
