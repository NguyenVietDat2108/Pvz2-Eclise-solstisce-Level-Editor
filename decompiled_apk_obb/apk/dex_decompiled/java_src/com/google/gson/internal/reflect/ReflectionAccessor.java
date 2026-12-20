package com.google.gson.internal.reflect;
// SourceFile: ReflectionAccessor.java from classes2.dex
public abstract class ReflectionAccessor {
    private static final com.google.gson.internal.reflect.ReflectionAccessor instance;

    static <clinit>():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.gson.internal.reflect.PreJava9ReflectionAccessor
        // type-ref: com.google.gson.internal.reflect.UnsafeReflectionAccessor
        // field-ref: com.google.gson.internal.reflect.ReflectionAccessor->instance:com.google.gson.internal.reflect.ReflectionAccessor
        // invoke: com.google.gson.internal.JavaVersion.getMajorJavaVersion():int
        // invoke: com.google.gson.internal.reflect.PreJava9ReflectionAccessor.<init>():void
        // invoke: com.google.gson.internal.reflect.UnsafeReflectionAccessor.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.gson.internal.reflect.ReflectionAccessor {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.reflect.ReflectionAccessor->instance:com.google.gson.internal.reflect.ReflectionAccessor
    }
    public abstract makeAccessible(java.lang.reflect.AccessibleObject):void {
    }
}
