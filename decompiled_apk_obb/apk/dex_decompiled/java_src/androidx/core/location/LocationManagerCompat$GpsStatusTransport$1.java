package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$GpsStatusTransport$1 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$GpsStatusTransport this$0;
    final java.util.concurrent.Executor val$executor;

    <init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1->val$executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$1->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onStarted():void
    }
}
