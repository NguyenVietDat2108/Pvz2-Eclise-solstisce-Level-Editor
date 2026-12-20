package com.google.android.datatransport.runtime;
// SourceFile: AutoValue_EventInternal.java from classes.dex
final class AutoValue_EventInternal extends com.google.android.datatransport.runtime.EventInternal {
    private final java.util.Map autoMetadata;
    private final java.lang.Integer code;
    private final com.google.android.datatransport.runtime.EncodedPayload encodedPayload;
    private final long eventMillis;
    private final java.lang.String transportName;
    private final long uptimeMillis;

    private <init>(java.lang.String, java.lang.Integer, com.google.android.datatransport.runtime.EncodedPayload, long, long, java.util.Map):void {
        // registers=9, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->eventMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->uptimeMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->autoMetadata:java.util.Map
        // invoke: com.google.android.datatransport.runtime.EventInternal.<init>():void
    }
    <init>(java.lang.String, java.lang.Integer, com.google.android.datatransport.runtime.EncodedPayload, long, long, java.util.Map, com.google.android.datatransport.runtime.AutoValue_EventInternal$1):void {
        // registers=10, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.AutoValue_EventInternal.<init>(java.lang.String, java.lang.Integer, com.google.android.datatransport.runtime.EncodedPayload, long, long, java.util.Map):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=92, instructions=50, tries=0
        // type-ref: com.google.android.datatransport.runtime.EventInternal
        // type-ref: com.google.android.datatransport.runtime.EventInternal
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->eventMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->uptimeMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->autoMetadata:java.util.Map
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.EventInternal.getCode():java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.EventInternal.getCode():java.lang.Integer
        // invoke: java.lang.Integer.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.EventInternal.getEventMillis():long
        // invoke: com.google.android.datatransport.runtime.EventInternal.getUptimeMillis():long
        // invoke: com.google.android.datatransport.runtime.EventInternal.getAutoMetadata():java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    protected getAutoMetadata():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->autoMetadata:java.util.Map
    }
    public getCode():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->code:java.lang.Integer
    }
    public getEncodedPayload():com.google.android.datatransport.runtime.EncodedPayload {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
    }
    public getEventMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->eventMillis:long
    }
    public getTransportName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->transportName:java.lang.String
    }
    public getUptimeMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->uptimeMillis:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=62, instructions=37, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->eventMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->uptimeMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->autoMetadata:java.util.Map
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Integer.hashCode():int
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=75, instructions=31, tries=0
        // const-string: "EventInternal{transportName="
        // const-string: ", code="
        // const-string: ", encodedPayload="
        // const-string: ", eventMillis="
        // const-string: ", uptimeMillis="
        // const-string: ", autoMetadata="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->encodedPayload:com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->eventMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->uptimeMillis:long
        // field-ref: com.google.android.datatransport.runtime.AutoValue_EventInternal->autoMetadata:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
