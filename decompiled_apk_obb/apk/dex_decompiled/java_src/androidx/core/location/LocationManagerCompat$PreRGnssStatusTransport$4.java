package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$PreRGnssStatusTransport$4 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport this$0;
    final java.util.concurrent.Executor val$executor;
    final android.location.GnssStatus val$status;

    <init>(androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport, java.util.concurrent.Executor, android.location.GnssStatus):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->this$0:androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->val$status:android.location.GnssStatus
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->this$0:androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->this$0:androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4->val$status:android.location.GnssStatus
        // invoke: androidx.core.location.GnssStatusCompat.wrap(android.location.GnssStatus):androidx.core.location.GnssStatusCompat
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onSatelliteStatusChanged(androidx.core.location.GnssStatusCompat):void
    }
}
