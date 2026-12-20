package com.google.android.datatransport.runtime;
// SourceFile: AutoValue_EventInternal.java from classes.dex
final class AutoValue_EventInternal$Builder extends com.google.android.datatransport.runtime.EventInternal$Builder {
    private java.util.Map autoMetadata;
    private java.lang.Integer code;
    private com.google.android.datatransport.runtime.EncodedPayload encodedPayload;
    private java.lang.Long eventMillis;
    private java.lang.String transportName;
    private java.lang.Long uptimeMillis;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.<init>():void
    }
    public build():com.google.android.datatransport.runtime.EventInternal {
        // registers=13, insnsUnits=164, instructions=74, tries=0
        // const-string: ""
        // const-string: " transportName"
        // const-string: " encodedPayload"
        // const-string: " eventMillis"
        // const-string: " uptimeMillis"
        // const-string: " autoMetadata"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->eventMillis:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->uptimeMillis:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->autoMetadata:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->eventMillis:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->uptimeMillis:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->autoMetadata:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.datatransport.runtime.AutoValue_EventInternal.<init>(java.lang.String, java.lang.Integer, com.google.android.datatransport.runtime.EncodedPayload, long, long, java.util.Map, com.google.android.datatransport.runtime.AutoValue_EventInternal$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected getAutoMetadata():java.util.Map {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Property \"autoMetadata\" has not been set"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->autoMetadata:java.util.Map
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected setAutoMetadata(java.util.Map):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null autoMetadata"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->autoMetadata:java.util.Map
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setCode(java.lang.Integer):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->code:java.lang.Integer
    }
    public setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null encodedPayload"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setEventMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->eventMillis:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setTransportName(java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null transportName"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->transportName:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setUptimeMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal$Builder->uptimeMillis:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
