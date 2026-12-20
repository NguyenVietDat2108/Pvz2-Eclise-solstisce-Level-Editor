package com.google.android.datatransport.cct.internal;
// SourceFile: LogRequest.java from classes.dex
public abstract class LogRequest {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.cct.internal.LogRequest$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_LogRequest$Builder.<init>():void
    }
    public abstract getClientInfo():com.google.android.datatransport.cct.internal.ClientInfo {
    }
    public abstract getLogEvents():java.util.List {
    }
    public abstract getLogSource():java.lang.Integer {
    }
    public abstract getLogSourceName():java.lang.String {
    }
    public abstract getQosTier():com.google.android.datatransport.cct.internal.QosTier {
    }
    public abstract getRequestTimeMs():long {
    }
    public abstract getRequestUptimeMs():long {
    }
}
