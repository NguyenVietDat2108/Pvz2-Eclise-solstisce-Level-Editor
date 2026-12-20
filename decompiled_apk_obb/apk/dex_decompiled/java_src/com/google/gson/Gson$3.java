package com.google.gson;
// SourceFile: Gson.java from classes2.dex
class Gson$3 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Number {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.Gson$3.read(com.google.gson.stream.JsonReader):java.lang.Number
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Number):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Number
        // invoke: com.google.gson.Gson$3.write(com.google.gson.stream.JsonWriter, java.lang.Number):void
    }
}
