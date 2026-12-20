package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$24 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$24.read(com.google.gson.stream.JsonReader):java.util.UUID
    }
    public read(com.google.gson.stream.JsonReader):java.util.UUID {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.UUID
        // invoke: com.google.gson.internal.bind.TypeAdapters$24.write(com.google.gson.stream.JsonWriter, java.util.UUID):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.UUID):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
