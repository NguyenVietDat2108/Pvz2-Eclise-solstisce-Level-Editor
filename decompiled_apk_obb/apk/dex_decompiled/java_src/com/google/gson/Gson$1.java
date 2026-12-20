package com.google.gson;
// SourceFile: Gson.java from classes2.dex
class Gson$1 extends com.google.gson.TypeAdapter {
    final com.google.gson.Gson this$0;

    <init>(com.google.gson.Gson):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.Gson$1->this$0:com.google.gson.Gson
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Double {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextDouble():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.Gson$1.read(com.google.gson.stream.JsonReader):java.lang.Double
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Number):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: java.lang.Number.doubleValue():double
        // invoke: com.google.gson.Gson.checkValidFloatingPoint(double):void
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.Number):com.google.gson.stream.JsonWriter
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Number
        // invoke: com.google.gson.Gson$1.write(com.google.gson.stream.JsonWriter, java.lang.Number):void
    }
}
