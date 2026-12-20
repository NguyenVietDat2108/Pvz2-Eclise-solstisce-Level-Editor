package androidx.core.location;
// SourceFile: GpsStatusWrapper.java from classes.dex
class GpsStatusWrapper extends androidx.core.location.GnssStatusCompat {
    private static final int BEIDOU_PRN_COUNT;
    private static final int BEIDOU_PRN_OFFSET;
    private static final int GLONASS_PRN_COUNT;
    private static final int GLONASS_PRN_OFFSET;
    private static final int GPS_PRN_COUNT;
    private static final int GPS_PRN_OFFSET;
    private static final int QZSS_SVID_MAX;
    private static final int QZSS_SVID_MIN;
    private static final int SBAS_PRN_MAX;
    private static final int SBAS_PRN_MIN;
    private static final int SBAS_PRN_OFFSET;
    private java.util.Iterator mCachedIterator;
    private int mCachedIteratorPosition;
    private android.location.GpsSatellite mCachedSatellite;
    private int mCachedSatelliteCount;
    private final android.location.GpsStatus mWrapped;

    <init>(android.location.GpsStatus):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIterator:java.util.Iterator
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIteratorPosition:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatellite:android.location.GpsSatellite
        // invoke: androidx.core.location.GnssStatusCompat.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.location.GpsStatus.getSatellites():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
    }
    private static getConstellationFromPrn(int):int {
        // registers=3, insnsUnits=46, instructions=29, tries=0
    }
    private getSatellite(int):android.location.GpsSatellite {
        // registers=4, insnsUnits=68, instructions=40, tries=2
        // type-ref: android.location.GpsSatellite
        // type-ref: android.location.GpsSatellite
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIteratorPosition:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIterator:java.util.Iterator
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIteratorPosition:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIteratorPosition:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIteratorPosition:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIterator:java.util.Iterator
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatellite:android.location.GpsSatellite
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedIterator:java.util.Iterator
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatellite:android.location.GpsSatellite
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatellite:android.location.GpsSatellite
        // invoke: android.location.GpsStatus.getSatellites():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private static getSvidFromPrn(int):int {
        // registers=3, insnsUnits=23, instructions=15, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getConstellationFromPrn(int):int
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: androidx.core.location.GpsStatusWrapper
        // type-ref: androidx.core.location.GpsStatusWrapper
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getAzimuthDegrees(int):float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.getAzimuth():float
    }
    public getBasebandCn0DbHz(int):float {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getCarrierFrequencyHz(int):float {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public getCn0DbHz(int):float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.getSnr():float
    }
    public getConstellationType(int):int {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.getPrn():int
        // invoke: androidx.core.location.GpsStatusWrapper.getConstellationFromPrn(int):int
    }
    public getElevationDegrees(int):float {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.getElevation():float
    }
    public getSatelliteCount():int {
        // registers=4, insnsUnits=52, instructions=31, tries=1
        // type-ref: android.location.GpsSatellite
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // field-ref: androidx.core.location.GpsStatusWrapper->mCachedSatelliteCount:int
        // invoke: android.location.GpsStatus.getSatellites():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public getSvid(int):int {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.getPrn():int
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.getPrn():int
        // invoke: androidx.core.location.GpsStatusWrapper.getSvidFromPrn(int):int
    }
    public hasAlmanacData(int):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.hasAlmanac():boolean
    }
    public hasBasebandCn0DbHz(int):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hasCarrierFrequencyHz(int):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hasEphemerisData(int):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.hasEphemeris():boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.location.GpsStatusWrapper->mWrapped:android.location.GpsStatus
        // invoke: java.lang.Object.hashCode():int
    }
    public usedInFix(int):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.core.location.GpsStatusWrapper.getSatellite(int):android.location.GpsSatellite
        // invoke: android.location.GpsSatellite.usedInFix():boolean
    }
}
