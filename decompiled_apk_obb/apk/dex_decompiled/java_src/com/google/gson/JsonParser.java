package com.google.gson;
// SourceFile: JsonParser.java from classes2.dex
public final class JsonParser {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static parseReader(com.google.gson.stream.JsonReader):com.google.gson.JsonElement {
        // registers=7, insnsUnits=76, instructions=36, tries=2
        // const-string: " to Json"
        // const-string: "Failed parsing JSON source: "
        // type-ref: com.google.gson.JsonParseException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonParseException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.isLenient():boolean
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
        // invoke: com.google.gson.internal.Streams.parse(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonParseException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonParseException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
    }
    public static parseReader(java.io.Reader):com.google.gson.JsonElement {
        // registers=3, insnsUnits=54, instructions=29, tries=1
        // const-string: "Did not consume the entire document."
        // type-ref: com.google.gson.stream.JsonReader
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: com.google.gson.JsonIOException
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.stream.JsonToken->END_DOCUMENT:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.gson.JsonParser.parseReader(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    public static parseString(java.lang.String):com.google.gson.JsonElement {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.StringReader
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonParser.parseReader(java.io.Reader):com.google.gson.JsonElement
    }
    public parse(com.google.gson.stream.JsonReader):com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonParser.parseReader(com.google.gson.stream.JsonReader):com.google.gson.JsonElement
    }
    public parse(java.io.Reader):com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonParser.parseReader(java.io.Reader):com.google.gson.JsonElement
    }
    public parse(java.lang.String):com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonParser.parseString(java.lang.String):com.google.gson.JsonElement
    }
}
