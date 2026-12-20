package com.google.firebase.platforminfo;
// SourceFile: LibraryVersion.java from classes.dex
abstract class LibraryVersion {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static create(java.lang.String, java.lang.String):com.google.firebase.platforminfo.LibraryVersion {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion
        // invoke: com.google.firebase.platforminfo.AutoValue_LibraryVersion.<init>(java.lang.String, java.lang.String):void
    }
    public abstract getLibraryName():java.lang.String {
    }
    public abstract getVersion():java.lang.String {
    }
}
