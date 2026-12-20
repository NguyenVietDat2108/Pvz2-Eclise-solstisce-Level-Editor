package com.google.android.datatransport.runtime.backends;
// SourceFile: AutoValue_BackendResponse.java from classes.dex
final class AutoValue_BackendResponse extends com.google.android.datatransport.runtime.backends.BackendResponse {
    private final long nextRequestWaitMillis;
    private final com.google.android.datatransport.runtime.backends.BackendResponse$Status status;

    <init>(com.google.android.datatransport.runtime.backends.BackendResponse$Status, long):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "Null status"
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->status:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->nextRequestWaitMillis:long
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=37, instructions=22, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse
        // type-ref: com.google.android.datatransport.runtime.backends.BackendResponse
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->status:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->nextRequestWaitMillis:long
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.getStatus():com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.getNextRequestWaitMillis():long
    }
    public getNextRequestWaitMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->nextRequestWaitMillis:long
    }
    public getStatus():com.google.android.datatransport.runtime.backends.BackendResponse$Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->status:com.google.android.datatransport.runtime.backends.BackendResponse$Status
    }
    public hashCode():int {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->status:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->nextRequestWaitMillis:long
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse$Status.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // const-string: "BackendResponse{status="
        // const-string: ", nextRequestWaitMillis="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->status:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendResponse->nextRequestWaitMillis:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
