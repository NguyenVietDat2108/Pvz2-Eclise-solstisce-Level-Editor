package com.google.gson;
// SourceFile: JsonElement.java from classes2.dex
public abstract class JsonElement {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract deepCopy():com.google.gson.JsonElement {
    }
    public getAsBigDecimal():java.math.BigDecimal {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsBigInteger():java.math.BigInteger {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsBoolean():boolean {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsByte():byte {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsCharacter():char {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsDouble():double {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsFloat():float {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsInt():int {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsJsonArray():com.google.gson.JsonArray {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "Not a JSON Array: "
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.JsonElement.isJsonArray():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getAsJsonNull():com.google.gson.JsonNull {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "Not a JSON Null: "
        // type-ref: com.google.gson.JsonNull
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getAsJsonObject():com.google.gson.JsonObject {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "Not a JSON Object: "
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.JsonElement.isJsonObject():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getAsJsonPrimitive():com.google.gson.JsonPrimitive {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "Not a JSON Primitive: "
        // type-ref: com.google.gson.JsonPrimitive
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.gson.JsonElement.isJsonPrimitive():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getAsLong():long {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsNumber():java.lang.Number {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsShort():short {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsString():java.lang.String {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public isJsonArray():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.gson.JsonArray
    }
    public isJsonNull():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.gson.JsonNull
    }
    public isJsonObject():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.gson.JsonObject
    }
    public isJsonPrimitive():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.gson.JsonPrimitive
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=29, instructions=14, tries=1
        // type-ref: java.io.StringWriter
        // type-ref: com.google.gson.stream.JsonWriter
        // type-ref: java.lang.AssertionError
        // invoke: java.io.StringWriter.<init>():void
        // invoke: com.google.gson.stream.JsonWriter.<init>(java.io.Writer):void
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.internal.Streams.write(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
}
