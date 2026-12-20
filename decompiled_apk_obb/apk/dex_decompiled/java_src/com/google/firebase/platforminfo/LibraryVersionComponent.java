package com.google.firebase.platforminfo;
// SourceFile: LibraryVersionComponent.java from classes2.dex
public class LibraryVersionComponent {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.String, java.lang.String):com.google.firebase.components.Component {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // invoke: com.google.firebase.platforminfo.LibraryVersion.create(java.lang.String, java.lang.String):com.google.firebase.platforminfo.LibraryVersion
        // invoke: com.google.firebase.components.Component.intoSet(java.lang.Object, java.lang.Class):com.google.firebase.components.Component
    }
    public static fromContext(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor):com.google.firebase.components.Component {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.platforminfo.-$$Lambda$LibraryVersionComponent$Dl2UOJASySXKbW5tJLYAdrR74MU
        // invoke: com.google.firebase.components.Component.intoSetBuilder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.platforminfo.-$$Lambda$LibraryVersionComponent$Dl2UOJASySXKbW5tJLYAdrR74MU.<init>(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor):void
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
    }
    static lambda$fromContext$0(java.lang.String, com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor, com.google.firebase.components.ComponentContainer):com.google.firebase.platforminfo.LibraryVersion {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: android.content.Context
        // type-ref: android.content.Context
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent$VersionExtractor.extract(java.lang.Object):java.lang.String
        // invoke: com.google.firebase.platforminfo.LibraryVersion.create(java.lang.String, java.lang.String):com.google.firebase.platforminfo.LibraryVersion
    }
}
