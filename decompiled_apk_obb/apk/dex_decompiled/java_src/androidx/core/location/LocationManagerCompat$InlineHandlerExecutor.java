package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
final class LocationManagerCompat$InlineHandlerExecutor implements java.util.concurrent.Executor {
    private final android.os.Handler mHandler;

    <init>(android.os.Handler):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.core.location.LocationManagerCompat$InlineHandlerExecutor->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public execute(java.lang.Runnable):void {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: " is shutting down"
        // type-ref: java.lang.Runnable
        // type-ref: java.util.concurrent.RejectedExecutionException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.location.LocationManagerCompat$InlineHandlerExecutor->mHandler:android.os.Handler
        // field-ref: androidx.core.location.LocationManagerCompat$InlineHandlerExecutor->mHandler:android.os.Handler
        // field-ref: androidx.core.location.LocationManagerCompat$InlineHandlerExecutor->mHandler:android.os.Handler
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.RejectedExecutionException.<init>(java.lang.String):void
    }
}
