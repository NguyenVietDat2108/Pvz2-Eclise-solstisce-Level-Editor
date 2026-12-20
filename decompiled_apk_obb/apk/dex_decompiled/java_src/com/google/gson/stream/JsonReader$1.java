package com.google.gson.stream;
// SourceFile: JsonReader.java from classes2.dex
class JsonReader$1 extends com.google.gson.internal.JsonReaderInternalAccess {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.internal.JsonReaderInternalAccess.<init>():void
    }
    public promoteNameToValue(com.google.gson.stream.JsonReader):void {
        // registers=5, insnsUnits=79, instructions=39, tries=0
        // const-string: "Expected a name but was "
        // type-ref: com.google.gson.internal.bind.JsonTreeReader
        // type-ref: com.google.gson.internal.bind.JsonTreeReader
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // field-ref: com.google.gson.stream.JsonReader->peeked:int
        // invoke: com.google.gson.internal.bind.JsonTreeReader.promoteNameToValue():void
        // invoke: com.google.gson.stream.JsonReader.doPeek():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.google.gson.stream.JsonReader.locationString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
