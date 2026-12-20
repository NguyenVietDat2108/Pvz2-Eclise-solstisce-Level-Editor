package com.google.gson;
// SourceFile: Gson.java from classes2.dex
class Gson$FutureTypeAdapter extends com.google.gson.TypeAdapter {
    private com.google.gson.TypeAdapter delegate;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.Gson$FutureTypeAdapter->delegate:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public setDelegate(com.google.gson.TypeAdapter):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.gson.Gson$FutureTypeAdapter->delegate:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.Gson$FutureTypeAdapter->delegate:com.google.gson.TypeAdapter
        // invoke: java.lang.AssertionError.<init>():void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.gson.Gson$FutureTypeAdapter->delegate:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
