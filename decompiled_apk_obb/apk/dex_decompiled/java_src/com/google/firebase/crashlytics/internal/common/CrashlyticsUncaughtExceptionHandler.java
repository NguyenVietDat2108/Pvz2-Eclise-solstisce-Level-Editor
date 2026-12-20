package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsUncaughtExceptionHandler.java from classes2.dex
class CrashlyticsUncaughtExceptionHandler implements java.lang.Thread$UncaughtExceptionHandler {
    private final com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler$CrashListener crashListener;
    private final java.lang.Thread$UncaughtExceptionHandler defaultHandler;
    private final java.util.concurrent.atomic.AtomicBoolean isHandlingException;
    private final com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent nativeComponent;
    private final com.google.firebase.crashlytics.internal.settings.SettingsDataProvider settingsDataProvider;

    public <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler$CrashListener, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider, java.lang.Thread$UncaughtExceptionHandler, com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->crashListener:com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler$CrashListener
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->defaultHandler:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->isHandlingException:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    private shouldRecordUncaughtException(java.lang.Thread, java.lang.Throwable):boolean {
        // registers=4, insnsUnits=45, instructions=24, tries=0
        // const-string: "Crashlytics will not record uncaught exception; null thread"
        // const-string: "Crashlytics will not record uncaught exception; null throwable"
        // const-string: "Crashlytics will not record uncaught exception; native crash exists for session."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.hasCrashDataForCurrentSession():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
    isHandlingException():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->isHandlingException:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=8, insnsUnits=81, instructions=40, tries=2
        // const-string: "Completed exception processing. Invoking default exception handler."
        // const-string: "Uncaught exception will not be recorded by Crashlytics."
        // const-string: "An error occurred in the uncaught exception handler"
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->isHandlingException:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->crashListener:com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler$CrashListener
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->defaultHandler:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->isHandlingException:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->defaultHandler:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler->isHandlingException:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler.shouldRecordUncaughtException(java.lang.Thread, java.lang.Throwable):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler$CrashListener.onUncaughtException(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider, java.lang.Thread, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
}
