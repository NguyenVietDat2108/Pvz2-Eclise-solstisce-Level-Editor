package com.google.gson.internal;
// SourceFile: UnsafeAllocator.java from classes2.dex
class UnsafeAllocator$2 extends com.google.gson.internal.UnsafeAllocator {
    final int val$constructorId;
    final java.lang.reflect.Method val$newInstance;

    <init>(java.lang.reflect.Method, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.gson.internal.UnsafeAllocator$2->val$newInstance:java.lang.reflect.Method
        // field-ref: com.google.gson.internal.UnsafeAllocator$2->val$constructorId:int
        // invoke: com.google.gson.internal.UnsafeAllocator.<init>():void
    }
    public newInstance(java.lang.Class):java.lang.Object {
        // registers=5, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.gson.internal.UnsafeAllocator$2->val$newInstance:java.lang.reflect.Method
        // field-ref: com.google.gson.internal.UnsafeAllocator$2->val$constructorId:int
        // invoke: com.google.gson.internal.UnsafeAllocator$2.assertInstantiable(java.lang.Class):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
