package androidx.core.os;
// SourceFile: EnvironmentCompat.java from classes.dex
public final class EnvironmentCompat {
    public static final java.lang.String MEDIA_UNKNOWN;
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getStorageState(java.io.File):java.lang.String {
        // registers=3, insnsUnits=71, instructions=36, tries=1
        // const-string: "Failed to resolve canonical path: "
        // const-string: "EnvironmentCompat"
        // const-string: "unknown"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Environment.getExternalStorageState(java.io.File):java.lang.String
        // invoke: android.os.Environment.getStorageState(java.io.File):java.lang.String
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
