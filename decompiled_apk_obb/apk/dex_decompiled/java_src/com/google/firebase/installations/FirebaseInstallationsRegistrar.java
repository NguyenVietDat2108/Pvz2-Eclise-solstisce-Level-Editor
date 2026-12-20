package com.google.firebase.installations;
// SourceFile: FirebaseInstallationsRegistrar.java from classes2.dex
public class FirebaseInstallationsRegistrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static lambda$getComponents$0(com.google.firebase.components.ComponentContainer):com.google.firebase.installations.FirebaseInstallationsApi {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.firebase.installations.FirebaseInstallations
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.installations.FirebaseInstallations.<init>(com.google.firebase.FirebaseApp, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider):void
    }
    public getComponents():java.util.List {
        // registers=4, insnsUnits=68, instructions=36, tries=0
        // const-string: "fire-installations"
        // const-string: "17.0.0"
        // type-ref: com.google.firebase.components.Component[]
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // field-ref: com.google.firebase.installations.-$$Lambda$FirebaseInstallationsRegistrar$S-TGqLUnPeNlFWH4x9vB3gPxkgs->INSTANCE:com.google.firebase.installations.-$$Lambda$FirebaseInstallationsRegistrar$S-TGqLUnPeNlFWH4x9vB3gPxkgs
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optionalProvider(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optionalProvider(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
}
