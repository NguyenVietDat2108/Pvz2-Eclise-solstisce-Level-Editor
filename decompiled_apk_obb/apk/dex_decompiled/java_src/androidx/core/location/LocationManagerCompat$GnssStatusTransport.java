package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
class LocationManagerCompat$GnssStatusTransport extends android.location.GnssStatus$Callback {
    final androidx.core.location.GnssStatusCompat$Callback mCallback;

    <init>(androidx.core.location.GnssStatusCompat$Callback):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "invalid null callback"
        // field-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: android.location.GnssStatus$Callback.<init>():void
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public onFirstFix(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onFirstFix(int):void
    }
    public onSatelliteStatusChanged(android.location.GnssStatus):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: androidx.core.location.GnssStatusCompat.wrap(android.location.GnssStatus):androidx.core.location.GnssStatusCompat
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onSatelliteStatusChanged(androidx.core.location.GnssStatusCompat):void
    }
    public onStarted():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onStarted():void
    }
    public onStopped():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport->mCallback:androidx.core.location.GnssStatusCompat$Callback
        // invoke: androidx.core.location.GnssStatusCompat$Callback.onStopped():void
    }
}
