package androidx.startup;
// SourceFile: StartupLogger.java from classes.dex
public final class StartupLogger {
    static final boolean DEBUG;
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static e(java.lang.String, java.lang.Throwable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "StartupLogger"
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static i(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "StartupLogger"
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
}
