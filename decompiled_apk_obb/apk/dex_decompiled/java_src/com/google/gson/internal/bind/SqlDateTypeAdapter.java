package com.google.gson.internal.bind;
// SourceFile: SqlDateTypeAdapter.java from classes2.dex
public final class SqlDateTypeAdapter extends com.google.gson.TypeAdapter {
    public static final com.google.gson.TypeAdapterFactory FACTORY;
    private final java.text.DateFormat format;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.bind.SqlDateTypeAdapter$1
        // field-ref: com.google.gson.internal.bind.SqlDateTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.SqlDateTypeAdapter$1.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "MMM d, yyyy"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.google.gson.internal.bind.SqlDateTypeAdapter->format:java.text.DateFormat
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.SqlDateTypeAdapter.read(com.google.gson.stream.JsonReader):java.sql.Date
    }
    public read(com.google.gson.stream.JsonReader):java.sql.Date {
        // registers=4, insnsUnits=46, instructions=27, tries=3
        // type-ref: java.sql.Date
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.internal.bind.SqlDateTypeAdapter->format:java.text.DateFormat
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.util.Date.getTime():long
        // invoke: java.sql.Date.<init>(long):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.sql.Date
        // invoke: com.google.gson.internal.bind.SqlDateTypeAdapter.write(com.google.gson.stream.JsonWriter, java.sql.Date):void
    }
    public write(com.google.gson.stream.JsonWriter, java.sql.Date):void {
        // registers=4, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.google.gson.internal.bind.SqlDateTypeAdapter->format:java.text.DateFormat
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
