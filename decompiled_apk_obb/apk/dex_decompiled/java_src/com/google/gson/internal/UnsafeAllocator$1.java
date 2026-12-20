package com.google.gson.internal;
// SourceFile: UnsafeAllocator.java from classes2.dex
class UnsafeAllocator$1 extends com.google.gson.internal.UnsafeAllocator {
    final java.lang.reflect.Method val$allocateInstance;
    final java.lang.Object val$unsafe;

    <init>(java.lang.reflect.Method, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.UnsafeAllocator$1->val$allocateInstance:java.lang.reflect.Method
        // field-ref: com.google.gson.internal.UnsafeAllocator$1->val$unsafe:java.lang.Object
        // invoke: com.google.gson.internal.UnsafeAllocator.<init>():void
    }
    public newInstance(java.lang.Class):java.lang.Object {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.gson.internal.UnsafeAllocator$1->val$allocateInstance:java.lang.reflect.Method
        // field-ref: com.google.gson.internal.UnsafeAllocator$1->val$unsafe:java.lang.Object
        // invoke: com.google.gson.internal.UnsafeAllocator$1.assertInstantiable(java.lang.Class):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
