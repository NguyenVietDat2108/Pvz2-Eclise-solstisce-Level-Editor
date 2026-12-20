package com.google.android.datatransport.cct.internal;
// SourceFile: LogRequest.java from classes.dex
public abstract class LogRequest$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.android.datatransport.cct.internal.LogRequest {
    }
    public abstract setClientInfo(com.google.android.datatransport.cct.internal.ClientInfo):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    public abstract setLogEvents(java.util.List):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    abstract setLogSource(java.lang.Integer):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    abstract setLogSourceName(java.lang.String):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    public abstract setQosTier(com.google.android.datatransport.cct.internal.QosTier):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    public abstract setRequestTimeMs(long):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    public abstract setRequestUptimeMs(long):com.google.android.datatransport.cct.internal.LogRequest$Builder {
    }
    public setSource(int):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setLogSource(java.lang.Integer):com.google.android.datatransport.cct.internal.LogRequest$Builder
    }
    public setSource(java.lang.String):com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.cct.internal.LogRequest$Builder.setLogSourceName(java.lang.String):com.google.android.datatransport.cct.internal.LogRequest$Builder
    }
}
