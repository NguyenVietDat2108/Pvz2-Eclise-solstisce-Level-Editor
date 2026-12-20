package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$PreRGnssStatusTransport$3 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport this$0;
    final java.util.concurrent.Executor val$executor;
    final int val$ttffMillis;

    <init>(androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport, java.util.concurrent.Executor, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->this$0:androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->val$ttffMillis:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->this$0:androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->val$executor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->this$0:androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3->val$ttffMillis:int
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onFirstFix(int):void
    }
}
