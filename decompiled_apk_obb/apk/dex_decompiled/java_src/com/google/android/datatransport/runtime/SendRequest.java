package com.google.android.datatransport.runtime;
// SourceFile: SendRequest.java from classes.dex
abstract class SendRequest {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder.<init>():void
    }
    public abstract getEncoding():com.google.android.datatransport.Encoding {
    }
    abstract getEvent():com.google.android.datatransport.Event {
    }
    public getPayload():byte[] {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: byte[]
        // invoke: com.google.android.datatransport.runtime.SendRequest.getTransformer():com.google.android.datatransport.Transformer
        // invoke: com.google.android.datatransport.runtime.SendRequest.getEvent():com.google.android.datatransport.Event
        // invoke: com.google.android.datatransport.Event.getPayload():java.lang.Object
        // invoke: com.google.android.datatransport.Transformer.apply(java.lang.Object):java.lang.Object
    }
    abstract getTransformer():com.google.android.datatransport.Transformer {
    }
    public abstract getTransportContext():com.google.android.datatransport.runtime.TransportContext {
    }
    public abstract getTransportName():java.lang.String {
    }
}
