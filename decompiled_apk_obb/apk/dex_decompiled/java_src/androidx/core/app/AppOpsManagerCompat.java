package androidx.core.app;
// SourceFile: AppOpsManagerCompat.java from classes.dex
public final class AppOpsManagerCompat {
    public static final int MODE_ALLOWED;
    public static final int MODE_DEFAULT;
    public static final int MODE_ERRORED;
    public static final int MODE_IGNORED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static noteOp(android.content.Context, java.lang.String, int, java.lang.String):int {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // const-string: "appops"
        // type-ref: android.app.AppOpsManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.AppOpsManager.noteOp(java.lang.String, int, java.lang.String):int
    }
    public static noteOpNoThrow(android.content.Context, java.lang.String, int, java.lang.String):int {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // const-string: "appops"
        // type-ref: android.app.AppOpsManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.AppOpsManager.noteOpNoThrow(java.lang.String, int, java.lang.String):int
    }
    public static noteProxyOp(android.content.Context, java.lang.String, java.lang.String):int {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.app.AppOpsManager
        // type-ref: android.app.AppOpsManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.app.AppOpsManager.noteProxyOp(java.lang.String, java.lang.String):int
    }
    public static noteProxyOpNoThrow(android.content.Context, java.lang.String, java.lang.String):int {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // type-ref: android.app.AppOpsManager
        // type-ref: android.app.AppOpsManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.app.AppOpsManager.noteProxyOpNoThrow(java.lang.String, java.lang.String):int
    }
    public static permissionToOp(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.AppOpsManager.permissionToOp(java.lang.String):java.lang.String
    }
}
