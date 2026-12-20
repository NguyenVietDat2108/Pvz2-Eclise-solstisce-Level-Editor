package com.google.android.datatransport.runtime.backends;
// SourceFile: AutoValue_BackendRequest.java from classes.dex
final class AutoValue_BackendRequest extends com.google.android.datatransport.runtime.backends.BackendRequest {
    private final java.lang.Iterable events;
    private final byte[] extras;

    private <init>(java.lang.Iterable, byte[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->events:java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->extras:byte[]
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.<init>():void
    }
    <init>(java.lang.Iterable, byte[], com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest.<init>(java.lang.Iterable, byte[]):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=48, instructions=28, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.BackendRequest
        // type-ref: com.google.android.datatransport.runtime.backends.BackendRequest
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->events:java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->extras:byte[]
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->extras:byte[]
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.getEvents():java.lang.Iterable
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.getExtras():byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public getEvents():java.lang.Iterable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->events:java.lang.Iterable
    }
    public getExtras():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->extras:byte[]
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->events:java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->extras:byte[]
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "BackendRequest{events="
        // const-string: ", extras="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->events:java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest->extras:byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
