package com.google.android.datatransport;
// SourceFile: Event.java from classes.dex
public abstract class Event {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static ofData(int, java.lang.Object):com.google.android.datatransport.Event {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.AutoValue_Event
        // field-ref: com.google.android.datatransport.Priority->DEFAULT:com.google.android.datatransport.Priority
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.AutoValue_Event.<init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void
    }
    public static ofData(java.lang.Object):com.google.android.datatransport.Event {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.AutoValue_Event
        // field-ref: com.google.android.datatransport.Priority->DEFAULT:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.AutoValue_Event.<init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void
    }
    public static ofTelemetry(int, java.lang.Object):com.google.android.datatransport.Event {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.AutoValue_Event
        // field-ref: com.google.android.datatransport.Priority->VERY_LOW:com.google.android.datatransport.Priority
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.AutoValue_Event.<init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void
    }
    public static ofTelemetry(java.lang.Object):com.google.android.datatransport.Event {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.AutoValue_Event
        // field-ref: com.google.android.datatransport.Priority->VERY_LOW:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.AutoValue_Event.<init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void
    }
    public static ofUrgent(int, java.lang.Object):com.google.android.datatransport.Event {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.AutoValue_Event
        // field-ref: com.google.android.datatransport.Priority->HIGHEST:com.google.android.datatransport.Priority
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.AutoValue_Event.<init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void
    }
    public static ofUrgent(java.lang.Object):com.google.android.datatransport.Event {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.AutoValue_Event
        // field-ref: com.google.android.datatransport.Priority->HIGHEST:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.AutoValue_Event.<init>(java.lang.Integer, java.lang.Object, com.google.android.datatransport.Priority):void
    }
    public abstract getCode():java.lang.Integer {
    }
    public abstract getPayload():java.lang.Object {
    }
    public abstract getPriority():com.google.android.datatransport.Priority {
    }
}
