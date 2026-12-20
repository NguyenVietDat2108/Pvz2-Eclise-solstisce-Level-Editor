package com.google.gson.internal;
// SourceFile: UnsafeAllocator.java from classes2.dex
class UnsafeAllocator$4 extends com.google.gson.internal.UnsafeAllocator {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.internal.UnsafeAllocator.<init>():void
    }
    public newInstance(java.lang.Class):java.lang.Object {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "Cannot allocate "
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
