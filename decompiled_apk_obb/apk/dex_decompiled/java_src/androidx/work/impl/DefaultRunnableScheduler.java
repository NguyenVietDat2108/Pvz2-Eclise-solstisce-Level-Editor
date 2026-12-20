package androidx.work.impl;
// SourceFile: DefaultRunnableScheduler.java from classes.dex
public class DefaultRunnableScheduler implements androidx.work.RunnableScheduler {
    private final android.os.Handler mHandler;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.DefaultRunnableScheduler->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: androidx.core.os.HandlerCompat.createAsync(android.os.Looper):android.os.Handler
    }
    public <init>(android.os.Handler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.DefaultRunnableScheduler->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    public cancel(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.DefaultRunnableScheduler->mHandler:android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public getHandler():android.os.Handler {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.DefaultRunnableScheduler->mHandler:android.os.Handler
    }
    public scheduleWithDelay(long, java.lang.Runnable):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.DefaultRunnableScheduler->mHandler:android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
