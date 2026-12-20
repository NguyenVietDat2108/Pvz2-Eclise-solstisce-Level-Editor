package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class CrashUtils {
    private static final java.lang.String[] zza;

    static <clinit>():void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "android."
        // const-string: "com.android."
        // const-string: "dalvik."
        // const-string: "java."
        // const-string: "javax."
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.common.util.CrashUtils->zza:java.lang.String[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addDynamiteErrorToDropBox(android.content.Context, java.lang.Throwable):boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // const-string: "CrashUtils"
        // const-string: "Error adding exception to DropBox!"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
