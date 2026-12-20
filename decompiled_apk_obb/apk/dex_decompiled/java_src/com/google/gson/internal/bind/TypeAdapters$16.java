package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$16 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$16.read(com.google.gson.stream.JsonReader):java.lang.String
    }
    public read(com.google.gson.stream.JsonReader):java.lang.String {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->BOOLEAN:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextBoolean():boolean
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.gson.internal.bind.TypeAdapters$16.write(com.google.gson.stream.JsonWriter, java.lang.String):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
