package androidx.core.content;
// SourceFile: PermissionChecker.java from classes.dex
public final class PermissionChecker {
    public static final int PERMISSION_DENIED;
    public static final int PERMISSION_DENIED_APP_OP;
    public static final int PERMISSION_GRANTED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkCallingOrSelfPermission(android.content.Context, java.lang.String):int {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // invoke: android.os.Binder.getCallingPid():int
        // invoke: android.os.Process.myPid():int
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Binder.getCallingPid():int
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: androidx.core.content.PermissionChecker.checkPermission(android.content.Context, java.lang.String, int, int, java.lang.String):int
    }
    public static checkCallingPermission(android.content.Context, java.lang.String, java.lang.String):int {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // invoke: android.os.Binder.getCallingPid():int
        // invoke: android.os.Process.myPid():int
        // invoke: android.os.Binder.getCallingPid():int
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: androidx.core.content.PermissionChecker.checkPermission(android.content.Context, java.lang.String, int, int, java.lang.String):int
    }
    public static checkPermission(android.content.Context, java.lang.String, int, int, java.lang.String):int {
        // registers=6, insnsUnits=45, instructions=28, tries=0
        // invoke: android.content.Context.checkPermission(java.lang.String, int, int):int
        // invoke: androidx.core.app.AppOpsManagerCompat.permissionToOp(java.lang.String):java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackagesForUid(int):java.lang.String[]
        // invoke: androidx.core.app.AppOpsManagerCompat.noteProxyOpNoThrow(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static checkSelfPermission(android.content.Context, java.lang.String):int {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // invoke: android.os.Process.myPid():int
        // invoke: android.os.Process.myUid():int
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.content.PermissionChecker.checkPermission(android.content.Context, java.lang.String, int, int, java.lang.String):int
    }
}
