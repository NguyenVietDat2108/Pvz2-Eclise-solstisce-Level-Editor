package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$PreRGnssStatusTransport extends android.location.GnssStatus$Callback {
    final androidx.core.location.GnssStatusCompat$Callback mCallback;
    java.util.concurrent.Executor mExecutor;

    <init>(androidx.core.location.GnssStatusCompat$Callback):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "invalid null callback"
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: android.location.GnssStatus$Callback.<init>():void
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public onFirstFix(int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$3.<init>(androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport, java.util.concurrent.Executor, int):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public onSatelliteStatusChanged(android.location.GnssStatus):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$4.<init>(androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport, java.util.concurrent.Executor, android.location.GnssStatus):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public onStarted():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$1
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$1.<init>(androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport, java.util.concurrent.Executor):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public onStopped():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$2
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport$2.<init>(androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport, java.util.concurrent.Executor):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public register(java.util.concurrent.Executor):void {
        // registers=6, insnsUnits=24, instructions=15, tries=0
        // const-string: "invalid null executor"
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: androidx.core.util.Preconditions.checkState(boolean):void
    }
    public unregister():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport->mExecutor:java.util.concurrent.Executor
    }
}
