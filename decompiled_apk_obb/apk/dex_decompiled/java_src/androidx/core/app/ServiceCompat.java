package androidx.core.app;
// SourceFile: ServiceCompat.java from classes.dex
public final class ServiceCompat {
    public static final int START_STICKY;
    public static final int STOP_FOREGROUND_DETACH;
    public static final int STOP_FOREGROUND_REMOVE;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static stopForeground(android.app.Service, int):void {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Service.stopForeground(int):void
        // invoke: android.app.Service.stopForeground(boolean):void
    }
}
