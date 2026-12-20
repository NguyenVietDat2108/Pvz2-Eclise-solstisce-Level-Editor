package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class FirebaseMessagingRegistrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static lambda$getComponents$0(com.google.firebase.components.ComponentContainer):com.google.firebase.messaging.FirebaseMessaging {
        // registers=10, insnsUnits=64, instructions=35, tries=0
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // type-ref: com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.android.datatransport.TransportFactory
        // type-ref: com.google.android.datatransport.TransportFactory
        // type-ref: com.google.firebase.events.Subscriber
        // type-ref: com.google.firebase.events.Subscriber
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.ComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.messaging.FirebaseMessaging.<init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.internal.FirebaseInstanceIdInternal, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi, com.google.android.datatransport.TransportFactory, com.google.firebase.events.Subscriber):void
    }
    public getComponents():java.util.List {
        // registers=4, insnsUnits=112, instructions=58, tries=0
        // const-string: "fire-fcm"
        // const-string: "23.0.0"
        // type-ref: com.google.firebase.components.Component[]
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // type-ref: com.google.firebase.platforminfo.UserAgentPublisher
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: com.google.android.datatransport.TransportFactory
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.events.Subscriber
        // field-ref: com.google.firebase.messaging.FirebaseMessagingRegistrar$$ExternalSyntheticLambda0->INSTANCE:com.google.firebase.messaging.FirebaseMessagingRegistrar$$ExternalSyntheticLambda0
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optional(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optionalProvider(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optionalProvider(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.optional(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.alwaysEager():com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
}
