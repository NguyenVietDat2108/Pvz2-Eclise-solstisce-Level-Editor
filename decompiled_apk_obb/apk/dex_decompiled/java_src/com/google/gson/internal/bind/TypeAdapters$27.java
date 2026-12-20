package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$27 extends com.google.gson.TypeAdapter {
    private static final java.lang.String DAY_OF_MONTH;
    private static final java.lang.String HOUR_OF_DAY;
    private static final java.lang.String MINUTE;
    private static final java.lang.String MONTH;
    private static final java.lang.String SECOND;
    private static final java.lang.String YEAR;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.internal.bind.TypeAdapters$27.read(com.google.gson.stream.JsonReader):java.util.Calendar
    }
    public read(com.google.gson.stream.JsonReader):java.util.Calendar {
        // registers=11, insnsUnits=109, instructions=64, tries=0
        // const-string: "year"
        // const-string: "month"
        // const-string: "dayOfMonth"
        // const-string: "hourOfDay"
        // const-string: "minute"
        // const-string: "second"
        // type-ref: java.util.GregorianCalendar
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.stream.JsonToken->END_OBJECT:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.beginObject():void
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextName():java.lang.String
        // invoke: com.google.gson.stream.JsonReader.nextInt():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.stream.JsonReader.endObject():void
        // invoke: java.util.GregorianCalendar.<init>(int, int, int, int, int, int):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Calendar
        // invoke: com.google.gson.internal.bind.TypeAdapters$27.write(com.google.gson.stream.JsonWriter, java.util.Calendar):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Calendar):void {
        // registers=5, insnsUnits=100, instructions=48, tries=0
        // const-string: "year"
        // const-string: "month"
        // const-string: "dayOfMonth"
        // const-string: "hourOfDay"
        // const-string: "minute"
        // const-string: "second"
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.beginObject():com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.name(java.lang.String):com.google.gson.stream.JsonWriter
        // invoke: java.util.Calendar.get(int):int
        // invoke: com.google.gson.stream.JsonWriter.value(long):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.stream.JsonWriter.endObject():com.google.gson.stream.JsonWriter
    }
}
