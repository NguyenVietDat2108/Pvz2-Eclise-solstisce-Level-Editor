package com.google.android.datatransport.runtime.backends;
// SourceFile: AutoValue_BackendRequest.java from classes.dex
final class AutoValue_BackendRequest$Builder extends com.google.android.datatransport.runtime.backends.BackendRequest$Builder {
    private java.lang.Iterable events;
    private byte[] extras;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest$Builder.<init>():void
    }
    public build():com.google.android.datatransport.runtime.backends.BackendRequest {
        // registers=5, insnsUnits=63, instructions=29, tries=0
        // const-string: ""
        // const-string: " events"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder->events:java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder->events:java.lang.Iterable
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder->extras:byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest.<init>(java.lang.Iterable, byte[], com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setEvents(java.lang.Iterable):com.google.android.datatransport.runtime.backends.BackendRequest$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null events"
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder->events:java.lang.Iterable
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setExtras(byte[]):com.google.android.datatransport.runtime.backends.BackendRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_BackendRequest$Builder->extras:byte[]
    }
}
