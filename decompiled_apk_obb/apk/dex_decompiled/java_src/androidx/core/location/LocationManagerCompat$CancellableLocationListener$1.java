package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$CancellableLocationListener$1 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$CancellableLocationListener this$0;

    <init>(androidx.core.location.LocationManagerCompat$CancellableLocationListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$1->this$0:androidx.core.location.LocationManagerCompat$CancellableLocationListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: android.location.Location
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$1->this$0:androidx.core.location.LocationManagerCompat$CancellableLocationListener
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener->mTimeoutRunnable:java.lang.Runnable
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$1->this$0:androidx.core.location.LocationManagerCompat$CancellableLocationListener
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener.onLocationChanged(android.location.Location):void
    }
}
