package com.facebook.ads.internal.util.process;
// SourceFile: ProcessUtils.java from classes.dex
public final class ProcessUtils {
    private static java.lang.String sProcessName;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getProcessName(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=48, instructions=32, tries=3
        // type-ref: com.facebook.ads.internal.util.process.ProcessUtils
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // field-ref: com.facebook.ads.internal.util.process.ProcessUtils->sProcessName:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.internal.util.process.ProcessUtils->sProcessName:java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessNameAPI28():java.lang.String
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessNameViaReflection(android.app.Application):java.lang.String
    }
    private static getProcessNameAPI28():java.lang.String {
        // registers=4, insnsUnits=23, instructions=14, tries=1
        // const-string: "getProcessName"
        // type-ref: android.app.Application
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    private static getProcessNameViaReflection(android.app.Application):java.lang.String {
        // registers=5, insnsUnits=60, instructions=32, tries=1
        // const-string: "mLoadedApk"
        // const-string: "mActivityThread"
        // const-string: "getProcessName"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: ":"
        // const-string: "_"
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessName(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
