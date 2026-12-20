package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_LogEvent.java from classes.dex
final class AutoValue_LogEvent extends com.google.android.datatransport.cct.internal.LogEvent {
    private final java.lang.Integer eventCode;
    private final long eventTimeMs;
    private final long eventUptimeMs;
    private final com.google.android.datatransport.cct.internal.NetworkConnectionInfo networkConnectionInfo;
    private final byte[] sourceExtension;
    private final java.lang.String sourceExtensionJsonProto3;
    private final long timezoneOffsetSeconds;

    private <init>(long, java.lang.Integer, long, byte[], java.lang.String, long, com.google.android.datatransport.cct.internal.NetworkConnectionInfo):void {
        // registers=11, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventCode:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtension:byte[]
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtensionJsonProto3:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->timezoneOffsetSeconds:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.<init>():void
    }
    <init>(long, java.lang.Integer, long, byte[], java.lang.String, long, com.google.android.datatransport.cct.internal.NetworkConnectionInfo, com.google.android.datatransport.cct.internal.AutoValue_LogEvent$1):void {
        // registers=12, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogEvent.<init>(long, java.lang.Integer, long, byte[], java.lang.String, long, com.google.android.datatransport.cct.internal.NetworkConnectionInfo):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=130, instructions=71, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.LogEvent
        // type-ref: com.google.android.datatransport.cct.internal.LogEvent
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventCode:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtension:byte[]
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtension:byte[]
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtensionJsonProto3:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->timezoneOffsetSeconds:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventTimeMs():long
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventCode():java.lang.Integer
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventCode():java.lang.Integer
        // invoke: java.lang.Integer.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getEventUptimeMs():long
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getSourceExtension():byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getSourceExtensionJsonProto3():java.lang.String
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getSourceExtensionJsonProto3():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getTimezoneOffsetSeconds():long
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getNetworkConnectionInfo():com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.getNetworkConnectionInfo():com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getEventCode():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventCode:java.lang.Integer
    }
    public getEventTimeMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventTimeMs:long
    }
    public getEventUptimeMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventUptimeMs:long
    }
    public getNetworkConnectionInfo():com.google.android.datatransport.cct.internal.NetworkConnectionInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
    }
    public getSourceExtension():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtension:byte[]
    }
    public getSourceExtensionJsonProto3():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtensionJsonProto3:java.lang.String
    }
    public getTimezoneOffsetSeconds():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->timezoneOffsetSeconds:long
    }
    public hashCode():int {
        // registers=10, insnsUnits=80, instructions=49, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventCode:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtension:byte[]
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtensionJsonProto3:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->timezoneOffsetSeconds:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: java.lang.Integer.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=89, instructions=37, tries=0
        // const-string: "LogEvent{eventTimeMs="
        // const-string: ", eventCode="
        // const-string: ", eventUptimeMs="
        // const-string: ", sourceExtension="
        // const-string: ", sourceExtensionJsonProto3="
        // const-string: ", timezoneOffsetSeconds="
        // const-string: ", networkConnectionInfo="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventTimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventCode:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->eventUptimeMs:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtension:byte[]
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->sourceExtensionJsonProto3:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->timezoneOffsetSeconds:long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
