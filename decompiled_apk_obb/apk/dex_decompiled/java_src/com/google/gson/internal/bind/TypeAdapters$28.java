package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$28 extends com.google.gson.TypeAdapter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$28.read(com.google.gson.stream.JsonReader):java.util.Locale
    }
    public read(com.google.gson.stream.JsonReader):java.util.Locale {
        // registers=6, insnsUnits=82, instructions=43, tries=0
        // const-string: "_"
        // type-ref: java.util.StringTokenizer
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // type-ref: java.util.Locale
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.StringTokenizer.hasMoreElements():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.util.StringTokenizer.hasMoreElements():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.util.StringTokenizer.hasMoreElements():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.util.Locale.<init>(java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.<init>(java.lang.String, java.lang.String, java.lang.String):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Locale
        // invoke: com.google.gson.internal.bind.TypeAdapters$28.write(com.google.gson.stream.JsonWriter, java.util.Locale):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Locale):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
