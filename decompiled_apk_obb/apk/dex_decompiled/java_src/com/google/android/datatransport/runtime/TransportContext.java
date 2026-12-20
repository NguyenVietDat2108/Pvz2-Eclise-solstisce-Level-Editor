package com.google.android.datatransport.runtime;
// SourceFile: TransportContext.java from classes.dex
public abstract class TransportContext {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.runtime.TransportContext$Builder {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder
        // field-ref: com.google.android.datatransport.Priority->DEFAULT:com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.AutoValue_TransportContext$Builder.setPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext$Builder
    }
    public abstract getBackendName():java.lang.String {
    }
    public abstract getExtras():byte[] {
    }
    public abstract getPriority():com.google.android.datatransport.Priority {
    }
    public shouldUploadClientHealthMetrics():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=44, instructions=25, tries=0
        // const-string: ""
        // const-string: "TransportContext(%s, %s, %s)"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public withPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // invoke: com.google.android.datatransport.runtime.TransportContext.builder():com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setExtras(byte[]):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.build():com.google.android.datatransport.runtime.TransportContext
    }
}
