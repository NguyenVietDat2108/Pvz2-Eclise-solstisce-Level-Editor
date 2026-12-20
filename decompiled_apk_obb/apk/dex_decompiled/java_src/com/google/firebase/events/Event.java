package com.google.firebase.events;
// SourceFile: Event.java from classes2.dex
public class Event {
    private final java.lang.Object payload;
    private final java.lang.Class type;

    public <init>(java.lang.Class, java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Class
        // field-ref: com.google.firebase.events.Event->type:java.lang.Class
        // field-ref: com.google.firebase.events.Event->payload:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public getPayload():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.events.Event->payload:java.lang.Object
    }
    public getType():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.events.Event->type:java.lang.Class
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // const-string: "Event{type: %s, payload: %s}"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.events.Event->type:java.lang.Class
        // field-ref: com.google.firebase.events.Event->payload:java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
