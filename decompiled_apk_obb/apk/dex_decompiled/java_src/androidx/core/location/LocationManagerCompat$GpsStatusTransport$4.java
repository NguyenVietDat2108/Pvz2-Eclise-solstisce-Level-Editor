package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$GpsStatusTransport$4 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$GpsStatusTransport this$0;
    final java.util.concurrent.Executor val$executor;
    final androidx.core.location.GnssStatusCompat val$gnssStatus;

    <init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->val$gnssStatus:androidx.core.location.GnssStatusCompat
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$4->val$gnssStatus:androidx.core.location.GnssStatusCompat
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onSatelliteStatusChanged(androidx.core.location.GnssStatusCompat):void
    }
}
