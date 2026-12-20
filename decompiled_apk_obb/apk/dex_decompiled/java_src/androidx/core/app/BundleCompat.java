package androidx.core.app;
// SourceFile: BundleCompat.java from classes.dex
public final class BundleCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBinder(android.os.Bundle, java.lang.String):android.os.IBinder {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Bundle.getBinder(java.lang.String):android.os.IBinder
        // invoke: androidx.core.app.BundleCompat$BundleCompatBaseImpl.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
    }
    public static putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Bundle.putBinder(java.lang.String, android.os.IBinder):void
        // invoke: androidx.core.app.BundleCompat$BundleCompatBaseImpl.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
    }
}
