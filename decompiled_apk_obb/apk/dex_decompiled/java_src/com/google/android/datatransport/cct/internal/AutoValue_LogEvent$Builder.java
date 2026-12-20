package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_LogEvent.java from classes.dex
final class AutoValue_LogEvent$Builder extends com.google.android.datatransport.cct.internal.LogEvent$Builder {
    private java.lang.Integer eventCode;
    private java.lang.Long eventTimeMs;
    private java.lang.Long eventUptimeMs;
    private com.google.android.datatransport.cct.internal.NetworkConnectionInfo networkConnectionInfo;
    private byte[] sourceExtension;
    private java.lang.String sourceExtensionJsonProto3;
    private java.lang.Long timezoneOffsetSeconds;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.<init>():void
    }
    public build():com.google.android.datatransport.cct.internal.LogEvent {
        // registers=15, insnsUnits=128, instructions=59, tries=0
        // const-string: ""
        // const-string: " eventTimeMs"
        // const-string: " eventUptimeMs"
        // const-string: " timezoneOffsetSeconds"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventTimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventUptimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->timezoneOffsetSeconds:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventTimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventCode:java.lang.Integer
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventUptimeMs:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->sourceExtension:byte[]
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->sourceExtensionJsonProto3:java.lang.String
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->timezoneOffsetSeconds:java.lang.Long
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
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
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogEvent.<init>(long, java.lang.Integer, long, byte[], java.lang.String, long, com.google.android.datatransport.cct.internal.NetworkConnectionInfo, com.google.android.datatransport.cct.internal.AutoValue_LogEvent$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setEventCode(java.lang.Integer):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventCode:java.lang.Integer
    }
    public setEventTimeMs(long):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventTimeMs:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setEventUptimeMs(long):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->eventUptimeMs:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setNetworkConnectionInfo(com.google.android.datatransport.cct.internal.NetworkConnectionInfo):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->networkConnectionInfo:com.google.android.datatransport.cct.internal.NetworkConnectionInfo
    }
    setSourceExtension(byte[]):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->sourceExtension:byte[]
    }
    setSourceExtensionJsonProto3(java.lang.String):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->sourceExtensionJsonProto3:java.lang.String
    }
    public setTimezoneOffsetSeconds(long):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder->timezoneOffsetSeconds:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
