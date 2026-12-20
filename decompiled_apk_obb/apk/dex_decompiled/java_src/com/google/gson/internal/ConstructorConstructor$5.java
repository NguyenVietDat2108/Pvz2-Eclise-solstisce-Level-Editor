package com.google.gson.internal;
// SourceFile: ConstructorConstructor.java from classes2.dex
class ConstructorConstructor$5 implements com.google.gson.internal.ObjectConstructor {
    final com.google.gson.internal.ConstructorConstructor this$0;
    final java.lang.reflect.Type val$type;

    <init>(com.google.gson.internal.ConstructorConstructor, java.lang.reflect.Type):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor$5->this$0:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.internal.ConstructorConstructor$5->val$type:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
    }
    public construct():java.lang.Object {
        // registers=4, insnsUnits=82, instructions=39, tries=0
        // const-string: "Invalid EnumSet type: "
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.reflect.ParameterizedType
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.JsonIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonIOException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.ConstructorConstructor$5->val$type:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.ConstructorConstructor$5->val$type:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.ConstructorConstructor$5->val$type:java.lang.reflect.Type
        // invoke: java.lang.reflect.ParameterizedType.getActualTypeArguments():java.lang.reflect.Type[]
        // invoke: java.util.EnumSet.noneOf(java.lang.Class):java.util.EnumSet
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.String):void
    }
}
