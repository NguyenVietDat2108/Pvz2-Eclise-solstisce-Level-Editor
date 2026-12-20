package com.google.android.datatransport.cct.internal;
// SourceFile: LogEvent.java from classes.dex
public abstract class LogEvent {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static builder():com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogEvent$Builder.<init>():void
    }
    public static jsonBuilder(java.lang.String):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.builder():com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setSourceExtensionJsonProto3(java.lang.String):com.google.android.datatransport.cct.internal.LogEvent$Builder
    }
    public static protoBuilder(byte[]):com.google.android.datatransport.cct.internal.LogEvent$Builder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.datatransport.cct.internal.LogEvent.builder():com.google.android.datatransport.cct.internal.LogEvent$Builder
        // invoke: com.google.android.datatransport.cct.internal.LogEvent$Builder.setSourceExtension(byte[]):com.google.android.datatransport.cct.internal.LogEvent$Builder
    }
    public abstract getEventCode():java.lang.Integer {
    }
    public abstract getEventTimeMs():long {
    }
    public abstract getEventUptimeMs():long {
    }
    public abstract getNetworkConnectionInfo():com.google.android.datatransport.cct.internal.NetworkConnectionInfo {
    }
    public abstract getSourceExtension():byte[] {
    }
    public abstract getSourceExtensionJsonProto3():java.lang.String {
    }
    public abstract getTimezoneOffsetSeconds():long {
    }
}
