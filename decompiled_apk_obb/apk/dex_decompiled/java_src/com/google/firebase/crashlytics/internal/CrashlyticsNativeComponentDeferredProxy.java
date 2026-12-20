package com.google.firebase.crashlytics.internal;
// SourceFile: CrashlyticsNativeComponentDeferredProxy.java from classes2.dex
public final class CrashlyticsNativeComponentDeferredProxy implements com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent {
    private static final com.google.firebase.crashlytics.internal.NativeSessionFileProvider MISSING_NATIVE_SESSION_FILE_PROVIDER;
    private final java.util.concurrent.atomic.AtomicReference availableNativeComponent;
    private final com.google.firebase.inject.Deferred deferredNativeComponent;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy$MissingNativeSessionFileProvider
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->MISSING_NATIVE_SESSION_FILE_PROVIDER:com.google.firebase.crashlytics.internal.NativeSessionFileProvider
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy$MissingNativeSessionFileProvider.<init>(com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy$1):void
    }
    public <init>(com.google.firebase.inject.Deferred):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.firebase.crashlytics.internal.-$$Lambda$CrashlyticsNativeComponentDeferredProxy$12h5AW-t0vMV0RC2bjePziwFlY0
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->availableNativeComponent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->deferredNativeComponent:com.google.firebase.inject.Deferred
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
        // invoke: com.google.firebase.crashlytics.internal.-$$Lambda$CrashlyticsNativeComponentDeferredProxy$12h5AW-t0vMV0RC2bjePziwFlY0.<init>(com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy):void
        // invoke: com.google.firebase.inject.Deferred.whenAvailable(com.google.firebase.inject.Deferred$DeferredHandler):void
    }
    static lambda$prepareNativeSession$1(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData, com.google.firebase.inject.Provider):void {
        // registers=12, insnsUnits=15, instructions=10, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.prepareNativeSession(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void
    }
    public getSessionFileProvider(java.lang.String):com.google.firebase.crashlytics.internal.NativeSessionFileProvider {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->availableNativeComponent:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->MISSING_NATIVE_SESSION_FILE_PROVIDER:com.google.firebase.crashlytics.internal.NativeSessionFileProvider
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.getSessionFileProvider(java.lang.String):com.google.firebase.crashlytics.internal.NativeSessionFileProvider
    }
    public hasCrashDataForCurrentSession():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->availableNativeComponent:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.hasCrashDataForCurrentSession():boolean
    }
    public hasCrashDataForSession(java.lang.String):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->availableNativeComponent:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.hasCrashDataForSession(java.lang.String):boolean
    }
    public lambda$new$0$CrashlyticsNativeComponentDeferredProxy(com.google.firebase.inject.Provider):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "Crashlytics native component now available."
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->availableNativeComponent:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public prepareNativeSession(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void {
        // registers=14, insnsUnits=40, instructions=20, tries=0
        // const-string: "Deferring native open session: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.-$$Lambda$CrashlyticsNativeComponentDeferredProxy$ROMUis85k9RYGUgfcRci5tiUs_4
        // field-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy->deferredNativeComponent:com.google.firebase.inject.Deferred
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.-$$Lambda$CrashlyticsNativeComponentDeferredProxy$ROMUis85k9RYGUgfcRci5tiUs_4.<init>(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void
        // invoke: com.google.firebase.inject.Deferred.whenAvailable(com.google.firebase.inject.Deferred$DeferredHandler):void
    }
}
