package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
final class LocationManagerCompat$CancellableLocationListener implements android.location.LocationListener {
    private androidx.core.util.Consumer mConsumer;
    private final java.util.concurrent.Executor mExecutor;
    private final android.location.LocationManager mLocationManager;
    private final android.os.Handler mTimeoutHandler;
    java.lang.Runnable mTimeoutRunnable;
    private boolean mTriggered;

    <init>(android.location.LocationManager, java.util.concurrent.Executor, androidx.core.util.Consumer):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mLocationManager:android.location.LocationManager
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutHandler:android.os.Handler
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mConsumer:androidx.core.util.Consumer
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private cleanup():void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mConsumer:androidx.core.util.Consumer
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mLocationManager:android.location.LocationManager
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutRunnable:java.lang.Runnable
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutHandler:android.os.Handler
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutRunnable:java.lang.Runnable
        // invoke: android.location.LocationManager.removeUpdates(android.location.LocationListener):void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public cancel():void {
        // registers=2, insnsUnits=18, instructions=13, tries=2
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTriggered:boolean
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTriggered:boolean
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener.cleanup():void
    }
    public onLocationChanged(android.location.Location):void {
        // registers=5, insnsUnits=30, instructions=18, tries=2
        // type-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTriggered:boolean
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTriggered:boolean
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mConsumer:androidx.core.util.Consumer
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2.<init>(androidx.core.location.LocationManagerCompat$CancellableLocationListener, androidx.core.util.Consumer, android.location.Location):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener.cleanup():void
    }
    public onProviderDisabled(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.location.Location
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener.onLocationChanged(android.location.Location):void
    }
    public onProviderEnabled(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStatusChanged(java.lang.String, int, android.os.Bundle):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public startTimeout(long):void {
        // registers=5, insnsUnits=24, instructions=15, tries=1
        // type-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$1
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTriggered:boolean
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutRunnable:java.lang.Runnable
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutHandler:android.os.Handler
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener$1.<init>(androidx.core.location.LocationManagerCompat$CancellableLocationListener):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
