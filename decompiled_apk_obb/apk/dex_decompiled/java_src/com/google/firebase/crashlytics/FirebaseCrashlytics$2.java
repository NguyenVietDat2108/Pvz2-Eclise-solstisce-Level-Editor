package com.google.firebase.crashlytics;
// SourceFile: FirebaseCrashlytics.java from classes2.dex
class FirebaseCrashlytics$2 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsCore val$core;
    final boolean val$finishCoreInBackground;
    final com.google.firebase.crashlytics.internal.settings.SettingsController val$settingsController;

    <init>(boolean, com.google.firebase.crashlytics.internal.common.CrashlyticsCore, com.google.firebase.crashlytics.internal.settings.SettingsController):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2->val$finishCoreInBackground:boolean
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2->val$core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2->val$settingsController:com.google.firebase.crashlytics.internal.settings.SettingsController
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics$2.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2->val$finishCoreInBackground:boolean
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2->val$core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2->val$settingsController:com.google.firebase.crashlytics.internal.settings.SettingsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.doBackgroundInitializationAsync(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.android.gms.tasks.Task
    }
}
