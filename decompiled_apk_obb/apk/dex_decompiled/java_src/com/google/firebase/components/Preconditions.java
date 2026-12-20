package com.google.firebase.components;
// SourceFile: Preconditions.java from classes2.dex
public final class Preconditions {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkArgument(boolean, java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public static checkNotNull(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static checkState(boolean, java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
