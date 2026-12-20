package com.google.firebase.analytics.connector.internal;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
public class AnalyticsConnectorRegistrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static lambda$getComponents$0(com.google.firebase.components.ComponentContainer):com.google.firebase.analytics.connector.AnalyticsConnector {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: android.content.Context
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.events.Subscriber
        // type-ref: com.google.firebase.events.Subscriber
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.getInstance(com.google.firebase.FirebaseApp, android.content.Context, com.google.firebase.events.Subscriber):com.google.firebase.analytics.connector.AnalyticsConnector
    }
    public getComponents():java.util.List {
        // registers=4, insnsUnits=72, instructions=38, tries=0
        // const-string: "fire-analytics"
        // const-string: "20.0.0"
        // type-ref: com.google.firebase.components.Component[]
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.events.Subscriber
        // field-ref: com.google.firebase.analytics.connector.internal.zzb->zza:com.google.firebase.analytics.connector.internal.zzb
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.eagerInDefaultApp():com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
}
