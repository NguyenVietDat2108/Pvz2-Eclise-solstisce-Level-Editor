package com.google.firebase.platforminfo;
// SourceFile: AutoValue_LibraryVersion.java from classes.dex
final class AutoValue_LibraryVersion extends com.google.firebase.platforminfo.LibraryVersion {
    private final java.lang.String libraryName;
    private final java.lang.String version;

    <init>(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Null libraryName"
        // const-string: "Null version"
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->libraryName:java.lang.String
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->version:java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersion.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->libraryName:java.lang.String
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->version:java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersion.getLibraryName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.platforminfo.LibraryVersion.getVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getLibraryName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->libraryName:java.lang.String
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->version:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->libraryName:java.lang.String
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->version:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "LibraryVersion{libraryName="
        // const-string: ", version="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->libraryName:java.lang.String
        // field-ref: com.google.firebase.platforminfo.AutoValue_LibraryVersion->version:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
