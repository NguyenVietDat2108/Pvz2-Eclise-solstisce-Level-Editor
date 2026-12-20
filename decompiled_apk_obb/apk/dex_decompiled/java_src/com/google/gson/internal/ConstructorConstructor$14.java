package com.google.gson.internal;
// SourceFile: ConstructorConstructor.java from classes2.dex
class ConstructorConstructor$14 implements com.google.gson.internal.ObjectConstructor {
    final com.google.gson.internal.ConstructorConstructor this$0;
    private final com.google.gson.internal.UnsafeAllocator unsafeAllocator;
    final java.lang.Class val$rawType;
    final java.lang.reflect.Type val$type;

    <init>(com.google.gson.internal.ConstructorConstructor, java.lang.Class, java.lang.reflect.Type):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->this$0:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->val$rawType:java.lang.Class
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->val$type:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->unsafeAllocator:com.google.gson.internal.UnsafeAllocator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.UnsafeAllocator.create():com.google.gson.internal.UnsafeAllocator
    }
    public construct():java.lang.Object {
        // registers=5, insnsUnits=40, instructions=19, tries=1
        // const-string: "Unable to invoke no-args constructor for "
        // const-string: ". Registering an InstanceCreator with Gson for this type may fix this problem."
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->unsafeAllocator:com.google.gson.internal.UnsafeAllocator
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->val$rawType:java.lang.Class
        // field-ref: com.google.gson.internal.ConstructorConstructor$14->val$type:java.lang.reflect.Type
        // invoke: com.google.gson.internal.UnsafeAllocator.newInstance(java.lang.Class):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
