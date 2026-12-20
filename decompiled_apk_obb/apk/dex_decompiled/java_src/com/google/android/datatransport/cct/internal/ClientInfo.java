package com.google.android.datatransport.cct.internal;
// SourceFile: ClientInfo.java from classes.dex
public abstract class ClientInfo {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.cct.internal.ClientInfo$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_ClientInfo$Builder.<init>():void
    }
    public abstract getAndroidClientInfo():com.google.android.datatransport.cct.internal.AndroidClientInfo {
    }
    public abstract getClientType():com.google.android.datatransport.cct.internal.ClientInfo$ClientType {
    }
}
