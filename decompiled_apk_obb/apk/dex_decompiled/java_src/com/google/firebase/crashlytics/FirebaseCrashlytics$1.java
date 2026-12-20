package com.google.firebase.crashlytics;
// SourceFile: FirebaseCrashlytics.java from classes2.dex
class FirebaseCrashlytics$1 implements com.google.android.gms.tasks.Continuation {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "Error fetching settings."
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
}
