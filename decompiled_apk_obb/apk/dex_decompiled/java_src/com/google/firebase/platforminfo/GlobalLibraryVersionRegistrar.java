package com.google.firebase.platforminfo;
// SourceFile: GlobalLibraryVersionRegistrar.java from classes2.dex
public class GlobalLibraryVersionRegistrar {
    private static com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar INSTANCE;
    private final java.util.Set infos;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->infos:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public static getInstance():com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar {
        // registers=2, insnsUnits=24, instructions=15, tries=1
        // type-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // type-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->INSTANCE:com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->INSTANCE:com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->INSTANCE:com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // invoke: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar.<init>():void
    }
    getRegisteredVersions():java.util.Set {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->infos:java.util.Set
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->infos:java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public registerVersion(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->infos:java.util.Set
        // field-ref: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar->infos:java.util.Set
        // invoke: com.google.firebase.platforminfo.LibraryVersion.create(java.lang.String, java.lang.String):com.google.firebase.platforminfo.LibraryVersion
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
}
