package com.google.gson.internal;
// SourceFile: Streams.java from classes2.dex
public final class Streams {
    private <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public static parse(com.google.gson.stream.JsonReader):com.google.gson.JsonElement {
        // registers=3, insnsUnits=49, instructions=29, tries=2
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: com.google.gson.JsonIOException
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.internal.bind.TypeAdapters->JSON_ELEMENT:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public static write(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters->JSON_ELEMENT:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
    public static writerForAppendable(java.lang.Appendable):java.io.Writer {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.io.Writer
        // type-ref: java.io.Writer
        // type-ref: com.google.gson.internal.Streams$AppendableWriter
        // invoke: com.google.gson.internal.Streams$AppendableWriter.<init>(java.lang.Appendable):void
    }
}
