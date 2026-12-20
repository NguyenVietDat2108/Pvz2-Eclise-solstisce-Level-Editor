package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$Api30Impl {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static getCurrentLocation(android.location.LocationManager, java.lang.String, androidx.core.os.CancellationSignal, java.util.concurrent.Executor, androidx.core.util.Consumer):void {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.os.CancellationSignal
        // type-ref: androidx.core.location.LocationManagerCompat$Api30Impl$1
        // invoke: androidx.core.os.CancellationSignal.getCancellationSignalObject():java.lang.Object
        // invoke: androidx.core.location.LocationManagerCompat$Api30Impl$1.<init>(androidx.core.util.Consumer):void
        // invoke: android.location.LocationManager.getCurrentLocation(java.lang.String, android.os.CancellationSignal, java.util.concurrent.Executor, java.util.function.Consumer):void
    }
}
