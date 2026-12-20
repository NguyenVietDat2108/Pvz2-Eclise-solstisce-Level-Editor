package com.google.gson.internal.bind;
// SourceFile: DateTypeAdapter.java from classes2.dex
public final class DateTypeAdapter extends com.google.gson.TypeAdapter {
    public static final com.google.gson.TypeAdapterFactory FACTORY;
    private final java.util.List dateFormats;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.gson.internal.bind.DateTypeAdapter$1
        // field-ref: com.google.gson.internal.bind.DateTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.DateTypeAdapter$1.<init>():void
    }
    public <init>():void {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.internal.bind.DateTypeAdapter->dateFormats:java.util.List
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.text.DateFormat.getDateTimeInstance(int, int, java.util.Locale):java.text.DateFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: java.text.DateFormat.getDateTimeInstance(int, int):java.text.DateFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.JavaVersion.isJava9OrLater():boolean
        // invoke: com.google.gson.internal.PreJava9DateFormatProvider.getUSDateTimeFormat(int, int):java.text.DateFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private deserializeToDate(java.lang.String):java.util.Date {
        // registers=4, insnsUnits=47, instructions=28, tries=4
        // type-ref: java.text.DateFormat
        // type-ref: java.text.ParsePosition
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.internal.bind.DateTypeAdapter->dateFormats:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.text.ParsePosition.<init>(int):void
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parse(java.lang.String, java.text.ParsePosition):java.util.Date
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.DateTypeAdapter.read(com.google.gson.stream.JsonReader):java.util.Date
    }
    public read(com.google.gson.stream.JsonReader):java.util.Date {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: com.google.gson.internal.bind.DateTypeAdapter.deserializeToDate(java.lang.String):java.util.Date
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Date
        // invoke: com.google.gson.internal.bind.DateTypeAdapter.write(com.google.gson.stream.JsonWriter, java.util.Date):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Date):void {
        // registers=5, insnsUnits=29, instructions=18, tries=2
        // type-ref: java.text.DateFormat
        // field-ref: com.google.gson.internal.bind.DateTypeAdapter->dateFormats:java.util.List
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
