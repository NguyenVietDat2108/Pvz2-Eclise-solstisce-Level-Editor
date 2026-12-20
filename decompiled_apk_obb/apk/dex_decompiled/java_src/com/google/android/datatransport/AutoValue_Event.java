package com.google.android.datatransport;
// SourceFile: AutoValue_Event.java from classes.dex
final class AutoValue_Event extends com.google.android.datatransport.Event {
    private final java.lang.Integer code;
    private final java.lang.Object payload;
    private final com.google.android.datatransport.Priority priority;

    <init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "Null payload"
        // const-string: "Null priority"
        // field-ref: com.google.android.datatransport.AutoValue_Event->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.AutoValue_Event->payload:java.lang.Object
        // field-ref: com.google.android.datatransport.AutoValue_Event->priority:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.Event.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=60, instructions=34, tries=0
        // type-ref: com.google.android.datatransport.Event
        // type-ref: com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.AutoValue_Event->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.AutoValue_Event->payload:java.lang.Object
        // field-ref: com.google.android.datatransport.AutoValue_Event->priority:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.Event.getCode():java.lang.Integer
        // invoke: com.google.android.datatransport.Event.getCode():java.lang.Integer
        // invoke: java.lang.Integer.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.Event.getPayload():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.Event.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.Priority.equals(java.lang.Object):boolean
    }
    public getCode():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.AutoValue_Event->code:java.lang.Integer
    }
    public getPayload():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.AutoValue_Event->payload:java.lang.Object
    }
    public getPriority():com.google.android.datatransport.Priority {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.AutoValue_Event->priority:com.google.android.datatransport.Priority
    }
    public hashCode():int {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // field-ref: com.google.android.datatransport.AutoValue_Event->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.AutoValue_Event->payload:java.lang.Object
        // field-ref: com.google.android.datatransport.AutoValue_Event->priority:com.google.android.datatransport.Priority
        // invoke: java.lang.Integer.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.android.datatransport.Priority.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=45, instructions=19, tries=0
        // const-string: "Event{code="
        // const-string: ", payload="
        // const-string: ", priority="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.AutoValue_Event->code:java.lang.Integer
        // field-ref: com.google.android.datatransport.AutoValue_Event->payload:java.lang.Object
        // field-ref: com.google.android.datatransport.AutoValue_Event->priority:com.google.android.datatransport.Priority
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
