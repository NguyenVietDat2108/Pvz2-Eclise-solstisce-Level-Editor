package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_LogResponse.java from classes.dex
final class AutoValue_LogResponse extends com.google.android.datatransport.cct.internal.LogResponse {
    private final long nextRequestWaitMillis;

    <init>(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogResponse->nextRequestWaitMillis:long
        // invoke: com.google.android.datatransport.cct.internal.LogResponse.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=25, instructions=16, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.LogResponse
        // type-ref: com.google.android.datatransport.cct.internal.LogResponse
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogResponse->nextRequestWaitMillis:long
        // invoke: com.google.android.datatransport.cct.internal.LogResponse.getNextRequestWaitMillis():long
    }
    public getNextRequestWaitMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogResponse->nextRequestWaitMillis:long
    }
    public hashCode():int {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogResponse->nextRequestWaitMillis:long
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "LogResponse{nextRequestWaitMillis="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_LogResponse->nextRequestWaitMillis:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
