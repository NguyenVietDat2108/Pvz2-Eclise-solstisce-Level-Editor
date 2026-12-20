package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: Preconditions.java from classes.dex
public final class Preconditions {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkBuilderRequirement(java.lang.Object, java.lang.Class):void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: " must be set"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static checkNotNull(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public static checkNotNull(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static checkNotNull(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=62, instructions=32, tries=0
        // const-string: "%s"
        // const-string: "errorMessageTemplate has more than one format specifier"
        // const-string: "errorMessageTemplate has no format specifiers"
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.lastIndexOf(java.lang.String):int
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
