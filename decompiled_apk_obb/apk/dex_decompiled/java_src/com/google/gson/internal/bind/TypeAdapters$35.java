package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
class TypeAdapters$35 implements com.google.gson.TypeAdapterFactory {
    final java.lang.Class val$clazz;
    final com.google.gson.TypeAdapter val$typeAdapter;

    <init>(java.lang.Class, com.google.gson.TypeAdapter):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$clazz:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$typeAdapter:com.google.gson.TypeAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$35$1
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$clazz:java.lang.Class
        // invoke: com.google.gson.reflect.TypeToken.getRawType():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters$35$1.<init>(com.google.gson.internal.bind.TypeAdapters$35, java.lang.Class):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "Factory[typeHierarchy="
        // const-string: ",adapter="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$clazz:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters$35->val$typeAdapter:com.google.gson.TypeAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
