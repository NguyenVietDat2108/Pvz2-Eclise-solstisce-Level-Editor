package com.google.firebase.crashlytics;
// SourceFile: CrashlyticsRegistrar.java from classes2.dex
public class CrashlyticsRegistrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private buildCrashlytics(com.google.firebase.components.ComponentContainer):com.google.firebase.crashlytics.FirebaseCrashlytics {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.getDeferred(java.lang.Class):com.google.firebase.inject.Deferred
        // invoke: com.google.firebase.components.ComponentContainer.getDeferred(java.lang.Class):com.google.firebase.inject.Deferred
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.init(com.google.firebase.FirebaseApp, com.google.firebase.installations.FirebaseInstallationsApi, com.google.firebase.inject.Deferred, com.google.firebase.inject.Deferred):com.google.firebase.crashlytics.FirebaseCrashlytics
    }
    public static lambda$Pfd5XmDCFzNyAT9o9H6rDnTBQE4(com.google.firebase.crashlytics.CrashlyticsRegistrar, com.google.firebase.components.ComponentContainer):com.google.firebase.crashlytics.FirebaseCrashlytics {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.CrashlyticsRegistrar.buildCrashlytics(com.google.firebase.components.ComponentContainer):com.google.firebase.crashlytics.FirebaseCrashlytics
    }
    public getComponents():java.util.List {
        // registers=4, insnsUnits=85, instructions=44, tries=0
        // const-string: "fire-cls"
        // const-string: "18.2.5"
        // type-ref: com.google.firebase.components.Component[]
        // type-ref: com.google.firebase.crashlytics.FirebaseCrashlytics
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.crashlytics.-$$Lambda$CrashlyticsRegistrar$Pfd5XmDCFzNyAT9o9H6rDnTBQE4
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.deferred(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.deferred(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.crashlytics.-$$Lambda$CrashlyticsRegistrar$Pfd5XmDCFzNyAT9o9H6rDnTBQE4.<init>(com.google.firebase.crashlytics.CrashlyticsRegistrar):void
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.eagerInDefaultApp():com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
}
