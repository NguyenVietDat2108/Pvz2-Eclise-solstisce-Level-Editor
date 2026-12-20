package com.vungle.warren.utility;
// SourceFile: SafeObjectInputStream.java from classes2.dex
class SafeObjectInputStream extends java.io.ObjectInputStream {
    private final java.util.List allowed;

    <init>(java.io.InputStream, java.util.List):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.SafeObjectInputStream->allowed:java.util.List
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
    }
    protected resolveClass(java.io.ObjectStreamClass):java.lang.Class {
        // registers=5, insnsUnits=75, instructions=37, tries=0
        // const-string: "Deserialization is not allowed for "
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.utility.SafeObjectInputStream->allowed:java.util.List
        // field-ref: com.vungle.warren.utility.SafeObjectInputStream->allowed:java.util.List
        // invoke: java.io.ObjectInputStream.resolveClass(java.io.ObjectStreamClass):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.ObjectStreamClass.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
