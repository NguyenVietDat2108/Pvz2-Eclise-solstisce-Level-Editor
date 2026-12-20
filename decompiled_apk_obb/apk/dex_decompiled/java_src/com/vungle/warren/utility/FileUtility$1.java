package com.vungle.warren.utility;
// SourceFile: FileUtility.java from classes2.dex
class FileUtility$1 implements com.vungle.warren.utility.FileUtility$ObjectInputStreamProvider {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public provideObjectInputStream(java.io.InputStream):com.vungle.warren.utility.SafeObjectInputStream {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.vungle.warren.utility.SafeObjectInputStream
        // field-ref: com.vungle.warren.utility.FileUtility->allowedClasses:java.util.List
        // invoke: com.vungle.warren.utility.SafeObjectInputStream.<init>(java.io.InputStream, java.util.List):void
    }
    public provideObjectInputStream(java.io.InputStream):java.io.ObjectInputStream {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.utility.FileUtility$1.provideObjectInputStream(java.io.InputStream):com.vungle.warren.utility.SafeObjectInputStream
    }
}
