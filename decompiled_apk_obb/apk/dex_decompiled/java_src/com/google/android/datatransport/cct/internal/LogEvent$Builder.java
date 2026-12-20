package com.google.android.datatransport.cct.internal;
// SourceFile: LogEvent.java from classes.dex
public abstract class LogEvent$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.android.datatransport.cct.internal.LogEvent {
    }
    public abstract setEventCode(java.lang.Integer):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
    public abstract setEventTimeMs(long):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
    public abstract setEventUptimeMs(long):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
    public abstract setNetworkConnectionInfo(com.google.android.datatransport.cct.internal.NetworkConnectionInfo):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
    abstract setSourceExtension(byte[]):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
    abstract setSourceExtensionJsonProto3(java.lang.String):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
    public abstract setTimezoneOffsetSeconds(long):com.google.android.datatransport.cct.internal.LogEvent$Builder {
    }
}
