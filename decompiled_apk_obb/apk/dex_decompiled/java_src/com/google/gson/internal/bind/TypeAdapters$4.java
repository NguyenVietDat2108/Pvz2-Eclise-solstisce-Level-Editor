package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$4 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Boolean {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.lang.Boolean.valueOf(java.lang.String):java.lang.Boolean
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$4.read(com.google.gson.stream.JsonReader):java.lang.Boolean
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Boolean):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "null"
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters$4.write(com.google.gson.stream.JsonWriter, java.lang.Boolean):void
    }
}
