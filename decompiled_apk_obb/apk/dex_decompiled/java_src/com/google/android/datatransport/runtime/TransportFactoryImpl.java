package com.google.android.datatransport.runtime;
// SourceFile: TransportFactoryImpl.java from classes.dex
final class TransportFactoryImpl implements com.google.android.datatransport.TransportFactory {
    private final java.util.Set supportedPayloadEncodings;
    private final com.google.android.datatransport.runtime.TransportContext transportContext;
    private final com.google.android.datatransport.runtime.TransportInternal transportInternal;

    <init>(java.util.Set, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.TransportInternal):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->supportedPayloadEncodings:java.util.Set
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->transportInternal:com.google.android.datatransport.runtime.TransportInternal
        // invoke: java.lang.Object.<init>():void
    }
    public getTransport(java.lang.String, java.lang.Class, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer):com.google.android.datatransport.Transport {
        // registers=11, insnsUnits=45, instructions=26, tries=0
        // const-string: "%s is not supported byt this factory. Supported encodings are: %s."
        // type-ref: com.google.android.datatransport.runtime.TransportImpl
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->supportedPayloadEncodings:java.util.Set
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->transportInternal:com.google.android.datatransport.runtime.TransportInternal
        // field-ref: com.google.android.datatransport.runtime.TransportFactoryImpl->supportedPayloadEncodings:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.TransportImpl.<init>(com.google.android.datatransport.runtime.TransportContext, java.lang.String, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer, com.google.android.datatransport.runtime.TransportInternal):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getTransport(java.lang.String, java.lang.Class, com.google.android.datatransport.Transformer):com.google.android.datatransport.Transport {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // const-string: "proto"
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.TransportFactoryImpl.getTransport(java.lang.String, java.lang.Class, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer):com.google.android.datatransport.Transport
    }
}
