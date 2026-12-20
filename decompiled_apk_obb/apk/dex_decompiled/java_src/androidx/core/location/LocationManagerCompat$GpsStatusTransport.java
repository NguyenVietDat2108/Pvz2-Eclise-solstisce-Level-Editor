package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$GpsStatusTransport implements android.location.GpsStatus$Listener {
    final androidx.core.location.GnssStatusCompat$Callback mCallback;
    java.util.concurrent.Executor mExecutor;
    private final android.location.LocationManager mLocationManager;

    <init>(android.location.LocationManager, androidx.core.location.GnssStatusCompat$Callback):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // const-string: "invalid null callback"
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mLocationManager:android.location.LocationManager
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public onGpsStatusChanged(int):void {
        // registers=5, insnsUnits=79, instructions=41, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$2
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mLocationManager:android.location.LocationManager
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mLocationManager:android.location.LocationManager
        // invoke: android.location.LocationManager.getGpsStatus(android.location.GpsStatus):android.location.GpsStatus
        // invoke: androidx.core.location.GnssStatusCompat.wrap(android.location.GpsStatus):androidx.core.location.GnssStatusCompat
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4.<init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: android.location.LocationManager.getGpsStatus(android.location.GpsStatus):android.location.GpsStatus
        // invoke: android.location.GpsStatus.getTimeToFirstFix():int
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3.<init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor, int):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport$2.<init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1.<init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public register(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.util.Preconditions.checkState(boolean):void
    }
    public unregister():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
    }
}
