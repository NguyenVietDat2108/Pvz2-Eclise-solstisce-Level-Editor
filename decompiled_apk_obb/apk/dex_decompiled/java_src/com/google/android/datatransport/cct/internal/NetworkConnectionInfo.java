package com.google.android.datatransport.cct.internal;
// SourceFile: NetworkConnectionInfo.java from classes.dex
public abstract class NetworkConnectionInfo {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo$Builder
        // invoke: com.google.android.datatransport.cct.internal.AutoValue_NetworkConnectionInfo$Builder.<init>():void
    }
    public abstract getMobileSubtype():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$MobileSubtype {
    }
    public abstract getNetworkType():com.google.android.datatransport.cct.internal.NetworkConnectionInfo$NetworkType {
    }
}
