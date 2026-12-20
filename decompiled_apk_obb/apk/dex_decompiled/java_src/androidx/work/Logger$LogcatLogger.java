package androidx.work;
// SourceFile: Logger.java from classes.dex
public class Logger$LogcatLogger extends androidx.work.Logger {
    private int mLoggingLevel;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Logger$LogcatLogger->mLoggingLevel:int
        // invoke: androidx.work.Logger.<init>(int):void
    }
    public debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.Logger$LogcatLogger->mLoggingLevel:int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public error(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.Logger$LogcatLogger->mLoggingLevel:int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public info(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.Logger$LogcatLogger->mLoggingLevel:int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public verbose(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.Logger$LogcatLogger->mLoggingLevel:int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.work.Logger$LogcatLogger->mLoggingLevel:int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
