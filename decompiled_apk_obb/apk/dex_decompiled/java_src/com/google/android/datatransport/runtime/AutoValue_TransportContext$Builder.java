package com.google.android.datatransport.runtime;
// SourceFile: AutoValue_TransportContext.java from classes.dex
final class AutoValue_TransportContext$Builder extends com.google.android.datatransport.runtime.TransportContext$Builder {
    private java.lang.String backendName;
    private byte[] extras;
    private com.google.android.datatransport.Priority priority;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.<init>():void
    }
    public build():com.google.android.datatransport.runtime.TransportContext {
        // registers=6, insnsUnits=86, instructions=39, tries=0
        // const-string: ""
        // const-string: " backendName"
        // const-string: " priority"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->backendName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->priority:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->backendName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->extras:byte[]
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->priority:com.google.android.datatransport.Priority
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.datatransport.runtime.AutoValue_TransportContext.<init>(java.lang.String, byte[], com.google.android.datatransport.Priority, com.google.android.datatransport.runtime.AutoValue_TransportContext$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null backendName"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->backendName:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setExtras(byte[]):com.google.android.datatransport.runtime.TransportContext$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->extras:byte[]
    }
    public setPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null priority"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder->priority:com.google.android.datatransport.Priority
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
