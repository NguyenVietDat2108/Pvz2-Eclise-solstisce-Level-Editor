package com.google.gson;
// SourceFile: DefaultDateTypeAdapter.java from classes2.dex
final class DefaultDateTypeAdapter extends com.google.gson.TypeAdapter {
    private static final java.lang.String SIMPLE_NAME;
    private final java.util.List dateFormats;
    private final java.lang.Class dateType;

    public <init>(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Date
        // invoke: com.google.gson.DefaultDateTypeAdapter.<init>(java.lang.Class, int, int):void
    }
    <init>(java.lang.Class):void {
        // registers=5, insnsUnits=59, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateType:java.lang.Class
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.DefaultDateTypeAdapter.verifyDateType(java.lang.Class):java.lang.Class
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
    <init>(java.lang.Class, int):void {
        // registers=5, insnsUnits=58, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateType:java.lang.Class
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.DefaultDateTypeAdapter.verifyDateType(java.lang.Class):java.lang.Class
        // invoke: java.text.DateFormat.getDateInstance(int, java.util.Locale):java.text.DateFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: java.text.DateFormat.getDateInstance(int):java.text.DateFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.JavaVersion.isJava9OrLater():boolean
        // invoke: com.google.gson.internal.PreJava9DateFormatProvider.getUSDateFormat(int):java.text.DateFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public <init>(java.lang.Class, int, int):void {
        // registers=6, insnsUnits=58, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateType:java.lang.Class
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.DefaultDateTypeAdapter.verifyDateType(java.lang.Class):java.lang.Class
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
    <init>(java.lang.Class, java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateType:java.lang.Class
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.gson.TypeAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.DefaultDateTypeAdapter.verifyDateType(java.lang.Class):java.lang.Class
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private deserializeToDate(java.lang.String):java.util.Date {
        // registers=5, insnsUnits=49, instructions=29, tries=5
        // type-ref: java.text.DateFormat
        // type-ref: java.text.ParsePosition
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.text.ParsePosition.<init>(int):void
        // invoke: com.google.gson.internal.bind.util.ISO8601Utils.parse(java.lang.String, java.text.ParsePosition):java.util.Date
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private static verifyDateType(java.lang.Class):java.lang.Class {
        // registers=4, insnsUnits=67, instructions=30, tries=0
        // const-string: "Date type must be one of "
        // const-string: ", "
        // const-string: ", or "
        // const-string: " but was "
        // type-ref: java.util.Date
        // type-ref: java.sql.Date
        // type-ref: java.sql.Timestamp
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: java.sql.Timestamp
        // type-ref: java.sql.Date
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.DefaultDateTypeAdapter.read(com.google.gson.stream.JsonReader):java.util.Date
    }
    public read(com.google.gson.stream.JsonReader):java.util.Date {
        // registers=5, insnsUnits=62, instructions=32, tries=0
        // type-ref: java.util.Date
        // type-ref: java.sql.Timestamp
        // type-ref: java.sql.Timestamp
        // type-ref: java.sql.Date
        // type-ref: java.sql.Date
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.gson.stream.JsonToken->NULL:com.google.gson.stream.JsonToken
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateType:java.lang.Class
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.nextNull():void
        // invoke: com.google.gson.stream.JsonReader.nextString():java.lang.String
        // invoke: com.google.gson.DefaultDateTypeAdapter.deserializeToDate(java.lang.String):java.util.Date
        // invoke: java.util.Date.getTime():long
        // invoke: java.sql.Timestamp.<init>(long):void
        // invoke: java.util.Date.getTime():long
        // invoke: java.sql.Date.<init>(long):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=69, instructions=32, tries=0
        // const-string: "DefaultDateTypeAdapter("
        // type-ref: java.text.DateFormat
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.lang.StringBuilder
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.text.SimpleDateFormat.toPattern():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Date
        // invoke: com.google.gson.DefaultDateTypeAdapter.write(com.google.gson.stream.JsonWriter, java.util.Date):void
    }
    public write(com.google.gson.stream.JsonWriter, java.util.Date):void {
        // registers=6, insnsUnits=30, instructions=18, tries=1
        // type-ref: java.text.DateFormat
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // field-ref: com.google.gson.DefaultDateTypeAdapter->dateFormats:java.util.List
        // invoke: com.google.gson.stream.JsonWriter.nullValue():com.google.gson.stream.JsonWriter
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: com.google.gson.stream.JsonWriter.value(java.lang.String):com.google.gson.stream.JsonWriter
    }
}
