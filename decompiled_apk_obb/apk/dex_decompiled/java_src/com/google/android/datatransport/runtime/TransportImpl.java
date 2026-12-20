package com.google.android.datatransport.runtime;
// SourceFile: TransportImpl.java from classes.dex
final class TransportImpl implements com.google.android.datatransport.Transport {
    private final java.lang.String name;
    private final com.google.android.datatransport.Encoding payloadEncoding;
    private final com.google.android.datatransport.Transformer transformer;
    private final com.google.android.datatransport.runtime.TransportContext transportContext;
    private final com.google.android.datatransport.runtime.TransportInternal transportInternal;

    <init>(com.google.android.datatransport.runtime.TransportContext, java.lang.String, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer, com.google.android.datatransport.runtime.TransportInternal):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->name:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->payloadEncoding:com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->transportInternal:com.google.android.datatransport.runtime.TransportInternal
        // invoke: java.lang.Object.<init>():void
    }
    static lambda$send$0(java.lang.Exception):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public schedule(com.google.android.datatransport.Event, com.google.android.datatransport.TransportScheduleCallback):void {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->transportInternal:com.google.android.datatransport.runtime.TransportInternal
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->name:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.TransportImpl->payloadEncoding:com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.SendRequest.builder():com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setTransportContext(com.google.android.datatransport.runtime.TransportContext):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setEvent(com.google.android.datatransport.Event):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setTransportName(java.lang.String):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setTransformer(com.google.android.datatransport.Transformer):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setEncoding(com.google.android.datatransport.Encoding):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.build():com.google.android.datatransport.runtime.SendRequest
        // invoke: com.google.android.datatransport.runtime.TransportInternal.send(com.google.android.datatransport.runtime.SendRequest, com.google.android.datatransport.TransportScheduleCallback):void
    }
    public send(com.google.android.datatransport.Event):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.-$$Lambda$TransportImpl$vLzWiBneRS8-wkDW460naPYgeb8->INSTANCE:com.google.android.datatransport.runtime.-$$Lambda$TransportImpl$vLzWiBneRS8-wkDW460naPYgeb8
        // invoke: com.google.android.datatransport.runtime.TransportImpl.schedule(com.google.android.datatransport.Event, com.google.android.datatransport.TransportScheduleCallback):void
    }
}
