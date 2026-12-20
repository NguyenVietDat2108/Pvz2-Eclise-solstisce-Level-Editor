package com.google.firebase.crashlytics.ndk;
// SourceFile: CrashlyticsNdkRegistrar.java from classes2.dex
public class CrashlyticsNdkRegistrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private buildCrashlyticsNdk(com.google.firebase.components.ComponentContainer):com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "Unity"
        // type-ref: android.content.Context
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider.<init>(android.content.Context):void
        // invoke: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider.getDevelopmentPlatform():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk.create(android.content.Context, boolean):com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk
    }
    public static lambda$omCJAsZWpias9xJ3lknCjdkumW4(com.google.firebase.crashlytics.ndk.CrashlyticsNdkRegistrar, com.google.firebase.components.ComponentContainer):com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.ndk.CrashlyticsNdkRegistrar.buildCrashlyticsNdk(com.google.firebase.components.ComponentContainer):com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
    }
    public getComponents():java.util.List {
        // registers=4, insnsUnits=55, instructions=29, tries=0
        // const-string: "fire-cls-ndk"
        // const-string: "18.2.5"
        // type-ref: com.google.firebase.components.Component[]
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.crashlytics.ndk.-$$Lambda$CrashlyticsNdkRegistrar$omCJAsZWpias9xJ3lknCjdkumW4
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.crashlytics.ndk.-$$Lambda$CrashlyticsNdkRegistrar$omCJAsZWpias9xJ3lknCjdkumW4.<init>(com.google.firebase.crashlytics.ndk.CrashlyticsNdkRegistrar):void
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.eagerInDefaultApp():com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: com.google.firebase.platforminfo.LibraryVersionComponent.create(java.lang.String, java.lang.String):com.google.firebase.components.Component
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
}
