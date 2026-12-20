package com.google.gson.internal;
// SourceFile: ConstructorConstructor.java from classes2.dex
class ConstructorConstructor$3 implements com.google.gson.internal.ObjectConstructor {
    final com.google.gson.internal.ConstructorConstructor this$0;
    final java.lang.reflect.Constructor val$constructor;

    <init>(com.google.gson.internal.ConstructorConstructor, java.lang.reflect.Constructor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.ConstructorConstructor$3->this$0:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.internal.ConstructorConstructor$3->val$constructor:java.lang.reflect.Constructor
        // invoke: java.lang.Object.<init>():void
    }
    public construct():java.lang.Object {
        // registers=6, insnsUnits=77, instructions=37, tries=1
        // const-string: " with no args"
        // const-string: "Failed to invoke "
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.ConstructorConstructor$3->val$constructor:java.lang.reflect.Constructor
        // field-ref: com.google.gson.internal.ConstructorConstructor$3->val$constructor:java.lang.reflect.Constructor
        // field-ref: com.google.gson.internal.ConstructorConstructor$3->val$constructor:java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.reflect.InvocationTargetException.getTargetException():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
