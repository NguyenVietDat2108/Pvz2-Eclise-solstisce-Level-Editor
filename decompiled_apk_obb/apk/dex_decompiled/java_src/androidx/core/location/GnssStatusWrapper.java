package androidx.core.location;
// SourceFile: GnssStatusWrapper.java from classes.dex
class GnssStatusWrapper extends androidx.core.location.GnssStatusCompat {
    private final android.location.GnssStatus mWrapped;

    <init>(android.location.GnssStatus):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.location.GnssStatus
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: androidx.core.location.GnssStatusCompat.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: androidx.core.location.GnssStatusWrapper
        // type-ref: androidx.core.location.GnssStatusWrapper
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.equals(java.lang.Object):boolean
    }
    public getAzimuthDegrees(int):float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getAzimuthDegrees(int):float
    }
    public getBasebandCn0DbHz(int):float {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getBasebandCn0DbHz(int):float
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getCarrierFrequencyHz(int):float {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getCarrierFrequencyHz(int):float
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getCn0DbHz(int):float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getCn0DbHz(int):float
    }
    public getConstellationType(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getConstellationType(int):int
    }
    public getElevationDegrees(int):float {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getElevationDegrees(int):float
    }
    public getSatelliteCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getSatelliteCount():int
    }
    public getSvid(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.getSvid(int):int
    }
    public hasAlmanacData(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.hasAlmanacData(int):boolean
    }
    public hasBasebandCn0DbHz(int):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.hasBasebandCn0DbHz(int):boolean
    }
    public hasCarrierFrequencyHz(int):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.hasCarrierFrequencyHz(int):boolean
    }
    public hasEphemerisData(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.hasEphemerisData(int):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.hashCode():int
    }
    public usedInFix(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GnssStatusWrapper->mWrapped:android.location.GnssStatus
        // invoke: android.location.GnssStatus.usedInFix(int):boolean
    }
}
