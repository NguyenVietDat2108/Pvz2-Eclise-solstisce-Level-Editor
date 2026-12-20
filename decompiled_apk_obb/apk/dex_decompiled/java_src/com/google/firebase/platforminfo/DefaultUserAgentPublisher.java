package com.google.firebase.platforminfo;
// SourceFile: DefaultUserAgentPublisher.java from classes2.dex
public class DefaultUserAgentPublisher implements com.google.firebase.platforminfo.UserAgentPublisher {
    private final com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar gamesSDKRegistrar;
    private final java.lang.String javaSDKVersionUserAgent;

    <init>(java.util.Set, com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher->javaSDKVersionUserAgent:java.lang.String
        // field-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher->gamesSDKRegistrar:com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.platforminfo.DefaultUserAgentPublisher.toUserAgent(java.util.Set):java.lang.String
    }
    public static component():com.google.firebase.components.Component {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // field-ref: com.google.firebase.platforminfo.-$$Lambda$DefaultUserAgentPublisher$4ig3kBSwJpLAUmRXJRn9olP8BdE->INSTANCE:com.google.firebase.platforminfo.-$$Lambda$DefaultUserAgentPublisher$4ig3kBSwJpLAUmRXJRn9olP8BdE
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.setOf(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
    }
    static lambda$component$0(com.google.firebase.components.ComponentContainer):com.google.firebase.platforminfo.UserAgentPublisher {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // invoke: com.google.firebase.components.ComponentContainer.setOf(java.lang.Class):java.util.Set
        // invoke: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar.getInstance():com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // invoke: com.google.firebase.platforminfo.DefaultUserAgentPublisher.<init>(java.util.Set, com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar):void
    }
    private static toUserAgent(java.util.Set):java.lang.String {
        // registers=4, insnsUnits=57, instructions=27, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.platforminfo.LibraryVersion
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.platforminfo.LibraryVersion.getLibraryName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.firebase.platforminfo.LibraryVersion.getVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getUserAgent():java.lang.String {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher->gamesSDKRegistrar:com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // field-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher->javaSDKVersionUserAgent:java.lang.String
        // field-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher->javaSDKVersionUserAgent:java.lang.String
        // field-ref: com.google.firebase.platforminfo.DefaultUserAgentPublisher->gamesSDKRegistrar:com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar
        // invoke: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar.getRegisteredVersions():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: com.google.firebase.platforminfo.GlobalLibraryVersionRegistrar.getRegisteredVersions():java.util.Set
        // invoke: com.google.firebase.platforminfo.DefaultUserAgentPublisher.toUserAgent(java.util.Set):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
