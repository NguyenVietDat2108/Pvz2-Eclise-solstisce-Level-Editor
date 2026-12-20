package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$GpsStatusTransport$3 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$GpsStatusTransport this$0;
    final java.util.concurrent.Executor val$executor;
    final int val$ttff;

    <init>(androidx.core.location.LocationManagerCompat$GpsStatusTransport, java.util.concurrent.Executor, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->val$ttff:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->this$0:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // field-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport$3->val$ttff:int
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onFirstFix(int):void
    }
}
