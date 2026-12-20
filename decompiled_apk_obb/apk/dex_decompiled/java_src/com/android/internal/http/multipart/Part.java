package com.android.internal.http.multipart;
// SourceFile: Part.java from classes.dex
public abstract class Part {
    protected static final java.lang.String BOUNDARY;
    protected static final byte[] BOUNDARY_BYTES;
    protected static final java.lang.String CHARSET;
    protected static final byte[] CHARSET_BYTES;
    protected static final java.lang.String CONTENT_DISPOSITION;
    protected static final byte[] CONTENT_DISPOSITION_BYTES;
    protected static final java.lang.String CONTENT_TRANSFER_ENCODING;
    protected static final byte[] CONTENT_TRANSFER_ENCODING_BYTES;
    protected static final java.lang.String CONTENT_TYPE;
    protected static final byte[] CONTENT_TYPE_BYTES;
    protected static final java.lang.String CRLF;
    protected static final byte[] CRLF_BYTES;
    protected static final java.lang.String EXTRA;
    protected static final byte[] EXTRA_BYTES;
    protected static final java.lang.String QUOTE;
    protected static final byte[] QUOTE_BYTES;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getBoundary():java.lang.String {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getLengthOfParts(com.android.internal.http.multipart.Part[]):long {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getLengthOfParts(com.android.internal.http.multipart.Part[], byte[]):long {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static sendParts(java.io.OutputStream, com.android.internal.http.multipart.Part[]):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static sendParts(java.io.OutputStream, com.android.internal.http.multipart.Part[], byte[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public abstract getCharSet():java.lang.String {
    }
    public abstract getContentType():java.lang.String {
    }
    public abstract getName():java.lang.String {
    }
    protected getPartBoundary():byte[] {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public abstract getTransferEncoding():java.lang.String {
    }
    public isRepeatable():boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public length():long {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract lengthOfData():long {
    }
    public send(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected sendContentTypeHeader(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract sendData(java.io.OutputStream):void {
    }
    protected sendDispositionHeader(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected sendEnd(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected sendEndOfHeader(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected sendStart(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected sendTransferEncodingHeader(java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
