package org.apache.http.impl.io;
// SourceFile: AbstractMessageWriter.java from classes.dex
public abstract class AbstractMessageWriter implements org.apache.http.io.HttpMessageWriter {
    protected final org.apache.http.util.CharArrayBuffer lineBuf;
    protected final org.apache.http.message.LineFormatter lineFormatter;
    protected final org.apache.http.io.SessionOutputBuffer sessionBuffer;

    public <init>(org.apache.http.io.SessionOutputBuffer, org.apache.http.message.LineFormatter, org.apache.http.params.HttpParams):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public write(org.apache.http.HttpMessage):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract writeHeadLine(org.apache.http.HttpMessage):void {
    }
}
