package androidx.core.location;
// SourceFile: GnssStatusCompat.java from classes.dex
public abstract class GnssStatusCompat {
    public static final int CONSTELLATION_BEIDOU;
    public static final int CONSTELLATION_GALILEO;
    public static final int CONSTELLATION_GLONASS;
    public static final int CONSTELLATION_GPS;
    public static final int CONSTELLATION_IRNSS;
    public static final int CONSTELLATION_QZSS;
    public static final int CONSTELLATION_SBAS;
    public static final int CONSTELLATION_UNKNOWN;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static wrap(android.location.GnssStatus):androidx.core.location.GnssStatusCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.location.GnssStatusWrapper
        // invoke: androidx.core.location.GnssStatusWrapper.<init>(android.location.GnssStatus):void
    }
    public static wrap(android.location.GpsStatus):androidx.core.location.GnssStatusCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.location.GpsStatusWrapper
        // invoke: androidx.core.location.GpsStatusWrapper.<init>(android.location.GpsStatus):void
    }
    public abstract getAzimuthDegrees(int):float {
    }
    public abstract getBasebandCn0DbHz(int):float {
    }
    public abstract getCarrierFrequencyHz(int):float {
    }
    public abstract getCn0DbHz(int):float {
    }
    public abstract getConstellationType(int):int {
    }
    public abstract getElevationDegrees(int):float {
    }
    public abstract getSatelliteCount():int {
    }
    public abstract getSvid(int):int {
    }
    public abstract hasAlmanacData(int):boolean {
    }
    public abstract hasBasebandCn0DbHz(int):boolean {
    }
    public abstract hasCarrierFrequencyHz(int):boolean {
    }
    public abstract hasEphemerisData(int):boolean {
    }
    public abstract usedInFix(int):boolean {
    }
}
