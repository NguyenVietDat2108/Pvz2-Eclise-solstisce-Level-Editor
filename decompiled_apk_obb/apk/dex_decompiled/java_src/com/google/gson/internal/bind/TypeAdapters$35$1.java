package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$35$1 extends com.google.gson.TypeAdapter {
    final com.google.gson.internal.bind.TypeAdapters$35 this$0;
    final java.lang.Class val$requestedType;

    <init>(com.google.gson.internal.bind.TypeAdapters$35, java.lang.Class):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35$1->this$0:com.google.gson.internal.bind.TypeAdapters$35
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35$1->val$requestedType:java.lang.Class
        // invoke: com.google.gson.TypeAdapter.<init>():void
    }
    public read(com.google.gson.stream.JsonReader):java.lang.Object {
        // registers=5, insnsUnits=65, instructions=31, tries=0
        // const-string: "Expected a "
        // const-string: " but was "
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35$1->this$0:com.google.gson.internal.bind.TypeAdapters$35
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$typeAdapter:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35$1->val$requestedType:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35$1->val$requestedType:java.lang.Class
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.String):void
    }
    public write(com.google.gson.stream.JsonWriter, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35$1->this$0:com.google.gson.internal.bind.TypeAdapters$35
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$typeAdapter:com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
    }
}
