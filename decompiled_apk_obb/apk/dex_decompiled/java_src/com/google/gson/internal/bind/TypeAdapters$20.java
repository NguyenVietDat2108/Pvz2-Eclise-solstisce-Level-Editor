package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$20 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$20.read(com.google.gson.stream.JsonReader):java.lang.StringBuffer
    }
    public read(com.google.gson.stream.JsonReader):java.lang.StringBuffer {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.StringBuffer
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.lang.StringBuffer.<init>(java.lang.String):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.StringBuffer
        // invoke: com.google.gson.internal.bind.TypeAdapters$20.write(com.google.gson.stream.JsonWriter, java.lang.StringBuffer):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.StringBuffer):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.lang.StringBuffer.toString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
