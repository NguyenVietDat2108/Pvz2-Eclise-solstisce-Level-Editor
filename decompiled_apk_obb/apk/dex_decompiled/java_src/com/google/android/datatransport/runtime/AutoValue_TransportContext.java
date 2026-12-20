package com.google.android.datatransport.runtime;
// SourceFile: AutoValue_TransportContext.java from classes.dex
final class AutoValue_TransportContext extends com.google.android.datatransport.runtime.TransportContext {
    private final java.lang.String backendName;
    private final byte[] extras;
    private final com.google.android.datatransport.Priority priority;

    private <init>(java.lang.String, byte[], com.google.android.datatransport.Priority):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->backendName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->extras:byte[]
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->priority:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext.<init>():void
    }
    <init>(java.lang.String, byte[], com.google.android.datatransport.Priority, com.google.android.datatransport.runtime.AutoValue_TransportContext$1):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.AutoValue_TransportContext.<init>(java.lang.String, byte[], com.google.android.datatransport.Priority):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=61, instructions=35, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportContext
        // type-ref: com.google.android.datatransport.runtime.TransportContext
        // type-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext
        // type-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->backendName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->extras:byte[]
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->extras:byte[]
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->priority:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.Priority.equals(java.lang.Object):boolean
    }
    public getBackendName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->backendName:java.lang.String
    }
    public getExtras():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->extras:byte[]
    }
    public getPriority():com.google.android.datatransport.Priority {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->priority:com.google.android.datatransport.Priority
    }
    public hashCode():int {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->backendName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->extras:byte[]
        // field-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext->priority:com.google.android.datatransport.Priority
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
        // invoke: com.google.android.datatransport.Priority.hashCode():int
    }
}
