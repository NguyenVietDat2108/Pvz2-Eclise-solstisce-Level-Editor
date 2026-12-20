package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$CancellableLocationListener$2 implements java.lang.Runnable {
    final androidx.core.location.LocationManagerCompat$CancellableLocationListener this$0;
    final androidx.core.util.Consumer val$consumer;
    final android.location.Location val$location;

    <init>(androidx.core.location.LocationManagerCompat$CancellableLocationListener, androidx.core.util.Consumer, android.location.Location):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2->this$0:androidx.core.location.LocationManagerCompat$CancellableLocationListener
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2->val$consumer:androidx.core.util.Consumer
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2->val$location:android.location.Location
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2->val$consumer:androidx.core.util.Consumer
        // field-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener$2->val$location:android.location.Location
        // invoke: androidx.core.util.Consumer.accept(java.lang.Object):void
    }
}
