package org.apache.http.impl.io;
// SourceFile: AbstractMessageParser.java from classes.dex
public abstract class AbstractMessageParser implements org.apache.http.io.HttpMessageParser {
    protected final org.apache.http.message.LineParser lineParser;

    public <init>(org.apache.http.io.SessionInputBuffer, org.apache.http.message.LineParser, org.apache.http.params.HttpParams):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static parseHeaders(org.apache.http.io.SessionInputBuffer, int, int, org.apache.http.message.LineParser):org.apache.http.Header[] {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public parse():org.apache.http.HttpMessage {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract parseHead(org.apache.http.io.SessionInputBuffer):org.apache.http.HttpMessage {
    }
}
