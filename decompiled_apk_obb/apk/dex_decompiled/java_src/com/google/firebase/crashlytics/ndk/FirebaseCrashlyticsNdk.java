package com.google.firebase.crashlytics.ndk;
// SourceFile: FirebaseCrashlyticsNdk.java from classes2.dex
class FirebaseCrashlyticsNdk implements com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent {
    private static com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk instance;
    private final com.google.firebase.crashlytics.ndk.CrashpadController controller;
    private java.lang.String currentSessionId;
    private boolean installHandlerDuringPrepareSession;
    private com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk$SignalHandlerInstaller signalHandlerInstaller;

    <init>(com.google.firebase.crashlytics.ndk.CrashpadController, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->controller:com.google.firebase.crashlytics.ndk.CrashpadController
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->installHandlerDuringPrepareSession:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static create(android.content.Context, boolean):com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.firebase.crashlytics.ndk.CrashpadController
        // type-ref: com.google.firebase.crashlytics.ndk.JniNativeApi
        // type-ref: com.google.firebase.crashlytics.internal.persistence.FileStore
        // type-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->instance:com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.<init>(android.content.Context):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.<init>(android.content.Context):void
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.<init>(android.content.Context, com.google.firebase.crashlytics.ndk.NativeApi, com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk.<init>(com.google.firebase.crashlytics.ndk.CrashpadController, boolean):void
    }
    public static getInstance():com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "FirebaseCrashlyticsNdk component is not present."
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->instance:com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public getSessionFileProvider(java.lang.String):com.google.firebase.crashlytics.internal.NativeSessionFileProvider {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->controller:com.google.firebase.crashlytics.ndk.CrashpadController
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.getFilesForSession(java.lang.String):com.google.firebase.crashlytics.ndk.SessionFiles
        // invoke: com.google.firebase.crashlytics.ndk.SessionFilesProvider.<init>(com.google.firebase.crashlytics.ndk.SessionFiles):void
    }
    public hasCrashDataForCurrentSession():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->currentSessionId:java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk.hasCrashDataForSession(java.lang.String):boolean
    }
    public hasCrashDataForSession(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->controller:com.google.firebase.crashlytics.ndk.CrashpadController
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.hasCrashDataForSession(java.lang.String):boolean
    }
    public installSignalHandler():void {
        // registers=3, insnsUnits=41, instructions=24, tries=2
        // const-string: "Native signal handler already installed; skipping re-install."
        // const-string: "Deferring signal handler installation until the FirebaseCrashlyticsNdk session has been prepared"
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->signalHandlerInstaller:com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk$SignalHandlerInstaller
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->installHandlerDuringPrepareSession:boolean
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->installHandlerDuringPrepareSession:boolean
        // invoke: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk$SignalHandlerInstaller.installHandler():void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
    public lambda$prepareNativeSession$0$FirebaseCrashlyticsNdk(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void {
        // registers=14, insnsUnits=61, instructions=29, tries=0
        // const-string: "Initializing native session: "
        // const-string: "Failed to initialize Crashlytics NDK for session "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->controller:com.google.firebase.crashlytics.ndk.CrashpadController
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadController.initialize(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
    public prepareNativeSession(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void {
        // registers=14, insnsUnits=28, instructions=19, tries=1
        // type-ref: com.google.firebase.crashlytics.ndk.-$$Lambda$FirebaseCrashlyticsNdk$f-8-WN_LWatYhB0jtywuVsWcanM
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->currentSessionId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->signalHandlerInstaller:com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk$SignalHandlerInstaller
        // field-ref: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk->installHandlerDuringPrepareSession:boolean
        // invoke: com.google.firebase.crashlytics.ndk.-$$Lambda$FirebaseCrashlyticsNdk$f-8-WN_LWatYhB0jtywuVsWcanM.<init>(com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk, java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void
        // invoke: com.google.firebase.crashlytics.ndk.FirebaseCrashlyticsNdk$SignalHandlerInstaller.installHandler():void
    }
}
