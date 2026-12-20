package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
public final class Registrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static final lambda$getComponents$0$Registrar(com.google.firebase.components.ComponentContainer):com.google.firebase.iid.FirebaseInstanceId {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.iid.FirebaseInstanceId.<init>(com.google.firebase.FirebaseApp, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void
    }
    static final lambda$getComponents$1$Registrar(com.google.firebase.components.ComponentContainer):com.google.firebase.iid.internal.FirebaseInstanceIdInternal {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.iid.Registrar$FIIDInternalAdapter.<init>(com.google.firebase.iid.FirebaseInstanceId):void
    }
    public getComponents():java.util.List {
        // registers=6, insnsUnits=111, instructions=58, tries=0
        // const-string: "fire-iid"
        // const-string: "21.1.0"
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: com.google.firebase.components.Component[]
        // field-ref: com.google.firebase.iid.Registrar$$Lambda$0->$instance:com.google.firebase.components.ComponentFactory
        // field-ref: com.google.firebase.iid.Registrar$$Lambda$1->$instance:com.google.firebase.components.ComponentFactory
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optionalProvider(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optionalProvider(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.alwaysEager():com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
}
