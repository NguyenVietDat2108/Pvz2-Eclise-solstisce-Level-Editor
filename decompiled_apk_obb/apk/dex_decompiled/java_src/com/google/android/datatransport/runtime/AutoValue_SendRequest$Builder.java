package com.google.android.datatransport.runtime;
// SourceFile: AutoValue_SendRequest.java from classes.dex
final class AutoValue_SendRequest$Builder extends com.google.android.datatransport.runtime.SendRequest$Builder {
    private com.google.android.datatransport.Encoding encoding;
    private com.google.android.datatransport.Event event;
    private com.google.android.datatransport.Transformer transformer;
    private com.google.android.datatransport.runtime.TransportContext transportContext;
    private java.lang.String transportName;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.<init>():void
    }
    public build():com.google.android.datatransport.runtime.SendRequest {
        // registers=10, insnsUnits=154, instructions=69, tries=0
        // const-string: ""
        // const-string: " transportContext"
        // const-string: " transportName"
        // const-string: " event"
        // const-string: " transformer"
        // const-string: " encoding"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->event:com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->encoding:com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transportContext:com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transportName:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->event:com.google.android.datatransport.Event
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transformer:com.google.android.datatransport.Transformer
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->encoding:com.google.android.datatransport.Encoding
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.datatransport.runtime.AutoValue_SendRequest.<init>(com.google.android.datatransport.runtime.TransportContext, java.lang.String, com.google.android.datatransport.Event, com.google.android.datatransport.Transformer, com.google.android.datatransport.Encoding, com.google.android.datatransport.runtime.AutoValue_SendRequest$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    setEncoding(com.google.android.datatransport.Encoding):com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null encoding"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->encoding:com.google.android.datatransport.Encoding
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    setEvent(com.google.android.datatransport.Event):com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null event"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->event:com.google.android.datatransport.Event
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    setTransformer(com.google.android.datatransport.Transformer):com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null transformer"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transformer:com.google.android.datatransport.Transformer
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setTransportContext(com.google.android.datatransport.runtime.TransportContext):com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null transportContext"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transportContext:com.google.android.datatransport.runtime.TransportContext
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setTransportName(java.lang.String):com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null transportName"
        // field-ref: com.google.android.datatransport.runtime.AutoValue_SendRequest$Builder->transportName:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
