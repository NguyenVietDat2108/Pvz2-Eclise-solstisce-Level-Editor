package com.google.firebase.crashlytics.ndk;
// SourceFile: CrashpadMain.java from classes2.dex
public class CrashpadMain {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static native crashpadMain(java.lang.String[]):void {
    }
    public static main(java.lang.String[]):void {
        // registers=5, insnsUnits=56, instructions=25, tries=1
        // const-string: "FirebaseCrashlytics"
        // const-string: "Path to shared objects is "
        // const-string: "libcrashlytics-handler.so"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.System.load(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.ndk.CrashpadMain.crashpadMain(java.lang.String[]):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
