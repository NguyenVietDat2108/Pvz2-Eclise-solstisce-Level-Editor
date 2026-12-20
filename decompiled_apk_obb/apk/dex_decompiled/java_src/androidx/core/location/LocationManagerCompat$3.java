package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$3 implements java.util.concurrent.Callable {
    final android.location.LocationManager val$locationManager;
    final androidx.core.location.LocationManagerCompat$GpsStatusTransport val$myTransport;

    <init>(android.location.LocationManager, androidx.core.location.LocationManagerCompat$GpsStatusTransport):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$3->val$locationManager:android.location.LocationManager
        // field-ref: androidx.core.location.LocationManagerCompat$3->val$myTransport:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$3->val$locationManager:android.location.LocationManager
        // field-ref: androidx.core.location.LocationManagerCompat$3->val$myTransport:androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // invoke: android.location.LocationManager.addGpsStatusListener(android.location.GpsStatus$Listener):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.location.LocationManagerCompat$3.call():java.lang.Boolean
    }
}
