package com.google.android.datatransport.runtime.backends;
// SourceFile: BackendResponse.java from classes.dex
public abstract class BackendResponse {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fatalError():com.google.android.datatransport.runtime.backends.BackendResponse {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->FATAL_ERROR:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse.<init>(com.google.android.datatransport.runtime.backends.BackendResponse$Status, long):void
    }
    public static invalidPayload():com.google.android.datatransport.runtime.backends.BackendResponse {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->INVALID_PAYLOAD:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse.<init>(com.google.android.datatransport.runtime.backends.BackendResponse$Status, long):void
    }
    public static ok(long):com.google.android.datatransport.runtime.backends.BackendResponse {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->OK:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse.<init>(com.google.android.datatransport.runtime.backends.BackendResponse$Status, long):void
    }
    public static transientError():com.google.android.datatransport.runtime.backends.BackendResponse {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->TRANSIENT_ERROR:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse.<init>(com.google.android.datatransport.runtime.backends.BackendResponse$Status, long):void
    }
    public abstract getNextRequestWaitMillis():long {
    }
    public abstract getStatus():com.google.android.datatransport.runtime.backends.BackendResponse$Status {
    }
}
