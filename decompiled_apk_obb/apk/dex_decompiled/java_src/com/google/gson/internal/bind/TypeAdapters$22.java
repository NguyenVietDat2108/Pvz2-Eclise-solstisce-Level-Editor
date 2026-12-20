package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$22 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$22.read(com.google.gson.stream.JsonReader):java.net.URI
    }
    public read(com.google.gson.stream.JsonReader):java.net.URI {
        // registers=5, insnsUnits=39, instructions=21, tries=1
        // const-string: "null"
        // type-ref: java.net.URI
        // type-ref: com.google.gson.JsonIOException
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.net.URI.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.net.URI
        // invoke: com.google.gson.internal.bind.TypeAdapters$22.write(com.google.gson.stream.JsonWriter, java.net.URI):void
    }
    public write(com.google.gson.stream.JsonWriter, java.net.URI):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.net.URI.toASCIIString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
