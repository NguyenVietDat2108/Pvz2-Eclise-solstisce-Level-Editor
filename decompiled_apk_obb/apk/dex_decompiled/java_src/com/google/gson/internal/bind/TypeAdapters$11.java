package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$11 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Number {
        // registers=4, insnsUnits=29, instructions=16, tries=1
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$11.read(com.google.gson.stream.JsonReader):java.lang.Number
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Number):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.Number):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Number
        // invoke: com.google.gson.internal.bind.TypeAdapters$11.write(com.google.gson.stream.JsonWriter, java.lang.Number):void
    }
}
