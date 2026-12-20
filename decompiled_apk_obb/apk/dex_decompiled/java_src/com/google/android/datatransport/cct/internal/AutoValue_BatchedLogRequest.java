package com.google.android.datatransport.cct.internal;
// SourceFile: AutoValue_BatchedLogRequest.java from classes.dex
final class AutoValue_BatchedLogRequest extends com.google.android.datatransport.cct.internal.BatchedLogRequest {
    private final java.util.List logRequests;

    <init>(java.util.List):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Null logRequests"
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest->logRequests:java.util.List
        // invoke: com.google.android.datatransport.cct.internal.BatchedLogRequest.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.android.datatransport.cct.internal.BatchedLogRequest
        // type-ref: com.google.android.datatransport.cct.internal.BatchedLogRequest
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest->logRequests:java.util.List
        // invoke: com.google.android.datatransport.cct.internal.BatchedLogRequest.getLogRequests():java.util.List
        // invoke: java.util.List.equals(java.lang.Object):boolean
    }
    public getLogRequests():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest->logRequests:java.util.List
    }
    public hashCode():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest->logRequests:java.util.List
        // invoke: java.util.List.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "BatchedLogRequest{logRequests="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.cct.internal.AutoValue_BatchedLogRequest->logRequests:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
