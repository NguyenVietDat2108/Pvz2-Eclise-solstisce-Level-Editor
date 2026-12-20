package androidx.core.content.pm;
// SourceFile: PermissionInfoCompat.java from classes.dex
public final class PermissionInfoCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getProtection(android.content.pm.PermissionInfo):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.PermissionInfo->protectionLevel:int
        // invoke: android.content.pm.PermissionInfo.getProtection():int
    }
    public static getProtectionFlags(android.content.pm.PermissionInfo):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.PermissionInfo->protectionLevel:int
        // invoke: android.content.pm.PermissionInfo.getProtectionFlags():int
    }
}
