package com.google.android.datatransport.runtime;
// SourceFile: AutoValue_SendRequest.java from classes.dex
final class AutoValue_SendRequest extends com.google.android.datatransport.runtime.SendRequest {
    private final com.google.android.datatransport.Encoding encoding;
    private final com.google.android.datatransport.Event event;
    private final com.google.android.datatransport.Transformer transformer;
    private final com.google.android.datatransport.runtime.TransportContext transportContext;
    private final java.lang.String transportName;

    private <init>(com.google.android.datatransport.runtime.TransportContext, java.lang.String, com.google.android.datatransport.Event, com.google.android.datatransport.Transformer, com.google.android.datatransport.Encoding):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->event:com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->encoding:com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.SendRequest.<init>():void
    }
    <init>(com.google.android.datatransport.runtime.TransportContext, java.lang.String, com.google.android.datatransport.Event, com.google.android.datatransport.Transformer, com.google.android.datatransport.Encoding, com.google.android.datatransport.runtime.AutoValue_SendRequest$1):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.AutoValue_SendRequest.<init>(com.google.android.datatransport.runtime.TransportContext, java.lang.String, com.google.android.datatransport.Event, com.google.android.datatransport.Transformer, com.google.android.datatransport.Encoding):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=75, instructions=41, tries=0
        // type-ref: com.google.android.datatransport.runtime.SendRequest
        // type-ref: com.google.android.datatransport.runtime.SendRequest
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->event:com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->encoding:com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.SendRequest.getTransportContext():com.google.android.datatransport.runtime.TransportContext
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.SendRequest.getTransportName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.SendRequest.getEvent():com.google.android.datatransport.Event
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.SendRequest.getTransformer():com.google.android.datatransport.Transformer
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.SendRequest.getEncoding():com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.equals(java.lang.Object):boolean
    }
    public getEncoding():com.google.android.datatransport.Encoding {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->encoding:com.google.android.datatransport.Encoding
    }
    getEvent():com.google.android.datatransport.Event {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->event:com.google.android.datatransport.Event
    }
    getTransformer():com.google.android.datatransport.Transformer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transformer:com.google.android.datatransport.Transformer
    }
    public getTransportContext():com.google.android.datatransport.runtime.TransportContext {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportContext:com.google.android.datatransport.runtime.TransportContext
    }
    public getTransportName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportName:java.lang.String
    }
    public hashCode():int {
        // registers=4, insnsUnits=47, instructions=26, tries=0
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->event:com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->encoding:com.google.android.datatransport.Encoding
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.android.datatransport.Encoding.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=65, instructions=27, tries=0
        // const-string: "SendRequest{transportContext="
        // const-string: ", transportName="
        // const-string: ", event="
        // const-string: ", transformer="
        // const-string: ", encoding="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->event:com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest->encoding:com.google.android.datatransport.Encoding
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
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
