package com.google.gson.internal;
// SourceFile: ConstructorConstructor.java from classes2.dex
class ConstructorConstructor$2 implements com.google.gson.internal.ObjectConstructor {
    final com.google.gson.internal.ConstructorConstructor this$0;
    final com.google.gson.InstanceCreator val$rawTypeCreator;
    final java.lang.reflect.Type val$type;

    <init>(com.google.gson.internal.ConstructorConstructor, com.google.gson.InstanceCreator, java.lang.reflect.Type):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor$2->this$0:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.internal.ConstructorConstructor$2->val$rawTypeCreator:com.google.gson.InstanceCreator
        // field-ref: com.google.gson.internal.ConstructorConstructor$2->val$type:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
    }
    public construct():java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor$2->val$rawTypeCreator:com.google.gson.InstanceCreator
        // field-ref: com.google.gson.internal.ConstructorConstructor$2->val$type:java.lang.reflect.Type
        // invoke: com.google.gson.InstanceCreator.createInstance(java.lang.reflect.Type):java.lang.Object
    }
}
