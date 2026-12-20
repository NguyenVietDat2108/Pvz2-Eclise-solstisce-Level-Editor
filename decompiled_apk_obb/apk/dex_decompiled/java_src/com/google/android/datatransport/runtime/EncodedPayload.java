package com.google.android.datatransport.runtime;
// SourceFile: EncodedPayload.java from classes.dex
public final class EncodedPayload {
    private final byte[] bytes;
    private final com.google.android.datatransport.Encoding encoding;

    public <init>(com.google.android.datatransport.Encoding, byte[]):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "encoding is null"
        // const-string: "bytes is null"
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->encoding:com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->bytes:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // type-ref: com.google.android.datatransport.runtime.EncodedPayload
        // type-ref: com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->encoding:com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->encoding:com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->bytes:byte[]
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->bytes:byte[]
        // invoke: com.google.android.datatransport.Encoding.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public getBytes():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->bytes:byte[]
    }
    public getEncoding():com.google.android.datatransport.Encoding {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->encoding:com.google.android.datatransport.Encoding
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->encoding:com.google.android.datatransport.Encoding
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->bytes:byte[]
        // invoke: com.google.android.datatransport.Encoding.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "EncodedPayload{encoding="
        // const-string: ", bytes=[...]}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.EncodedPayload->encoding:com.google.android.datatransport.Encoding
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
