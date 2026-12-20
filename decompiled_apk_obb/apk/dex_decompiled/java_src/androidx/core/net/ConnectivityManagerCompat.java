package androidx.core.net;
// SourceFile: ConnectivityManagerCompat.java from classes.dex
public final class ConnectivityManagerCompat {
    public static final int RESTRICT_BACKGROUND_STATUS_DISABLED;
    public static final int RESTRICT_BACKGROUND_STATUS_ENABLED;
    public static final int RESTRICT_BACKGROUND_STATUS_WHITELISTED;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getNetworkInfoFromBroadcast(android.net.ConnectivityManager, android.content.Intent):android.net.NetworkInfo {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "networkInfo"
        // type-ref: android.net.NetworkInfo
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.ConnectivityManager.getNetworkInfo(int):android.net.NetworkInfo
    }
    public static getRestrictBackgroundStatus(android.net.ConnectivityManager):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.net.ConnectivityManager.getRestrictBackgroundStatus():int
    }
    public static isActiveNetworkMetered(android.net.ConnectivityManager):boolean {
        // registers=3, insnsUnits=35, instructions=21, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.net.ConnectivityManager.isActiveNetworkMetered():boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
    }
}
