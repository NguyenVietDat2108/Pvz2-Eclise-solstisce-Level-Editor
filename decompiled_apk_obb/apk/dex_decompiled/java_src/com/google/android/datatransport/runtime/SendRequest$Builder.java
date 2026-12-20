package com.google.android.datatransport.runtime;
// SourceFile: SendRequest.java from classes.dex
public abstract class SendRequest$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.android.datatransport.runtime.SendRequest {
    }
    abstract setEncoding(com.google.android.datatransport.Encoding):com.google.android.datatransport.runtime.SendRequest$Builder {
    }
    abstract setEvent(com.google.android.datatransport.Event):com.google.android.datatransport.runtime.SendRequest$Builder {
    }
    public setEvent(com.google.android.datatransport.Event, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer):com.google.android.datatransport.runtime.SendRequest$Builder {
        // registers=4, insnsUnits=10, instructions=4, tries=0
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setEvent(com.google.android.datatransport.Event):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setEncoding(com.google.android.datatransport.Encoding):com.google.android.datatransport.runtime.SendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest$Builder.setTransformer(com.google.android.datatransport.Transformer):com.google.android.datatransport.runtime.SendRequest$Builder
    }
    abstract setTransformer(com.google.android.datatransport.Transformer):com.google.android.datatransport.runtime.SendRequest$Builder {
    }
    public abstract setTransportContext(com.google.android.datatransport.runtime.TransportContext):com.google.android.datatransport.runtime.SendRequest$Builder {
    }
    public abstract setTransportName(java.lang.String):com.google.android.datatransport.runtime.SendRequest$Builder {
    }
}
