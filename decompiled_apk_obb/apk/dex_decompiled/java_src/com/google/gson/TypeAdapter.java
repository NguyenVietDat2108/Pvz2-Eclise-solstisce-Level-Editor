package com.google.gson;
// SourceFile: TypeAdapter.java from classes2.dex
public abstract class TypeAdapter {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final fromJson(java.io.Reader):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.gson.stream.JsonReader
        // invoke: com.google.gson.stream.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
    }
    public final fromJson(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.StringReader
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: com.google.gson.TypeAdapter.fromJson(java.io.Reader):java.lang.Object
    }
    public final fromJsonTree(com.google.gson.JsonElement):java.lang.Object {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // type-ref: com.google.gson.internal.bind.JsonTreeReader
        // type-ref: com.google.gson.JsonIOException
        // invoke: com.google.gson.internal.bind.JsonTreeReader.<init>(com.google.gson.JsonElement):void
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
    }
    public final nullSafe():com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.TypeAdapter$1
        // invoke: com.google.gson.TypeAdapter$1.<init>(com.google.gson.TypeAdapter):void
    }
    public abstract read(com.google.gson.stream.JsonReader):java.lang.Object {
    }
    public final toJson(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // type-ref: java.io.StringWriter
        // type-ref: java.lang.AssertionError
        // invoke: java.io.StringWriter.<init>():void
        // invoke: com.google.gson.TypeAdapter.toJson(java.io.Writer, java.lang.Object):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public final toJson(java.io.Writer, java.lang.Object):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.<init>(java.io.Writer):void
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
    public final toJsonTree(java.lang.Object):com.google.gson.JsonElement {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.gson.internal.bind.JsonTreeWriter
        // type-ref: com.google.gson.JsonIOException
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.<init>():void
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.get():com.google.gson.JsonElement
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
    }
    public abstract write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
    }
}
