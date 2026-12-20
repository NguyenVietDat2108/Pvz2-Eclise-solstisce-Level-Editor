package com.google.gson;
// SourceFile: JsonStreamParser.java from classes2.dex
public final class JsonStreamParser implements java.util.Iterator {
    private final java.lang.Object lock;
    private final com.google.gson.stream.JsonReader parser;

    public <init>(java.io.Reader):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.gson.stream.JsonReader
        // type-ref: java.lang.Object
        // field-ref: com.google.gson.JsonStreamParser->parser:com.google.gson.stream.JsonReader
        // field-ref: com.google.gson.JsonStreamParser->lock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.stream.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.io.StringReader
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonStreamParser.<init>(java.io.Reader):void
    }
    public hasNext():boolean {
        // registers=4, insnsUnits=36, instructions=24, tries=2
        // type-ref: com.google.gson.JsonIOException
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.JsonStreamParser->lock:java.lang.Object
        // field-ref: com.google.gson.JsonStreamParser->parser:com.google.gson.stream.JsonReader
        // field-ref: com.google.gson.stream.JsonToken->END_DOCUMENT:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public next():com.google.gson.JsonElement {
        // registers=4, insnsUnits=50, instructions=27, tries=1
        // const-string: "Failed parsing JSON source to Json"
        // type-ref: java.io.EOFException
        // type-ref: java.util.NoSuchElementException
        // type-ref: com.google.gson.JsonParseException
        // type-ref: com.google.gson.JsonParseException
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.gson.JsonStreamParser->parser:com.google.gson.stream.JsonReader
        // invoke: com.google.gson.JsonStreamParser.hasNext():boolean
        // invoke: com.google.gson.internal.Streams.parse(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonParseException.getCause():java.lang.Throwable
        // invoke: java.util.NoSuchElementException.<init>():void
        // invoke: com.google.gson.JsonParseException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.gson.JsonParseException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonStreamParser.next():com.google.gson.JsonElement
    }
    public remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
