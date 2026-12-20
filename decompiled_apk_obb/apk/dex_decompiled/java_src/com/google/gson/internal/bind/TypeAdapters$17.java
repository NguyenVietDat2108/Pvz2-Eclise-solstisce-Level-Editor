package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$17 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$17.read(com.google.gson.stream.JsonReader):java.math.BigDecimal
    }
    public read(com.google.gson.stream.JsonReader):java.math.BigDecimal {
        // registers=4, insnsUnits=30, instructions=16, tries=1
        // type-ref: java.math.BigDecimal
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: com.google.gson.internal.bind.TypeAdapters$17.write(com.google.gson.stream.JsonWriter, java.math.BigDecimal):void
    }
    public write(com.google.gson.stream.JsonWriter, java.math.BigDecimal):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.Number):com.google.gson.stream.JsonWriter
    }
}
