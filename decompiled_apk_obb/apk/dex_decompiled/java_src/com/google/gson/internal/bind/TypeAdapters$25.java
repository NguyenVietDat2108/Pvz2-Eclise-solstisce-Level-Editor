package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$25 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$25.read(com.google.gson.stream.JsonReader):java.util.Currency
    }
    public read(com.google.gson.stream.JsonReader):java.util.Currency {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.util.Currency.getInstance(java.lang.String):java.util.Currency
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Currency
        // invoke: com.google.gson.internal.bind.TypeAdapters$25.write(com.google.gson.stream.JsonWriter, java.util.Currency):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Currency):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Currency.getCurrencyCode():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
