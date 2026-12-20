package androidx.appcompat.app;
// SourceFile: TwilightManager.java from classes.dex
class TwilightManager {
    private static final int SUNRISE;
    private static final int SUNSET;
    private static final java.lang.String TAG;
    private static androidx.appcompat.app.TwilightManager sInstance;
    private final android.content.Context mContext;
    private final android.location.LocationManager mLocationManager;
    private final androidx.appcompat.app.TwilightManager$TwilightState mTwilightState;

    <init>(android.content.Context, android.location.LocationManager):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.appcompat.app.TwilightManager$TwilightState
        // field-ref: androidx.appcompat.app.TwilightManager->mTwilightState:androidx.appcompat.app.TwilightManager$TwilightState
        // field-ref: androidx.appcompat.app.TwilightManager->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.TwilightManager->mLocationManager:android.location.LocationManager
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.app.TwilightManager$TwilightState.<init>():void
    }
    static getInstance(android.content.Context):androidx.appcompat.app.TwilightManager {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "location"
        // type-ref: androidx.appcompat.app.TwilightManager
        // type-ref: android.location.LocationManager
        // field-ref: androidx.appcompat.app.TwilightManager->sInstance:androidx.appcompat.app.TwilightManager
        // field-ref: androidx.appcompat.app.TwilightManager->sInstance:androidx.appcompat.app.TwilightManager
        // field-ref: androidx.appcompat.app.TwilightManager->sInstance:androidx.appcompat.app.TwilightManager
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.appcompat.app.TwilightManager.<init>(android.content.Context, android.location.LocationManager):void
    }
    private getLastKnownLocation():android.location.Location {
        // registers=8, insnsUnits=57, instructions=32, tries=0
        // const-string: "android.permission.ACCESS_COARSE_LOCATION"
        // const-string: "network"
        // const-string: "android.permission.ACCESS_FINE_LOCATION"
        // const-string: "gps"
        // field-ref: androidx.appcompat.app.TwilightManager->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.TwilightManager->mContext:android.content.Context
        // invoke: androidx.core.content.PermissionChecker.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: androidx.appcompat.app.TwilightManager.getLastKnownLocationForProvider(java.lang.String):android.location.Location
        // invoke: androidx.core.content.PermissionChecker.checkSelfPermission(android.content.Context, java.lang.String):int
        // invoke: androidx.appcompat.app.TwilightManager.getLastKnownLocationForProvider(java.lang.String):android.location.Location
        // invoke: android.location.Location.getTime():long
        // invoke: android.location.Location.getTime():long
    }
    private getLastKnownLocationForProvider(java.lang.String):android.location.Location {
        // registers=4, insnsUnits=25, instructions=14, tries=1
        // const-string: "TwilightManager"
        // const-string: "Failed to get last known location"
        // field-ref: androidx.appcompat.app.TwilightManager->mLocationManager:android.location.LocationManager
        // field-ref: androidx.appcompat.app.TwilightManager->mLocationManager:android.location.LocationManager
        // invoke: android.location.LocationManager.isProviderEnabled(java.lang.String):boolean
        // invoke: android.location.LocationManager.getLastKnownLocation(java.lang.String):android.location.Location
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private isStateValid():boolean {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.TwilightManager->mTwilightState:androidx.appcompat.app.TwilightManager$TwilightState
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->nextUpdate:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    static setInstance(androidx.appcompat.app.TwilightManager):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.TwilightManager->sInstance:androidx.appcompat.app.TwilightManager
    }
    private updateState(android.location.Location):void {
        // registers=24, insnsUnits=131, instructions=74, tries=0
        // field-ref: androidx.appcompat.app.TwilightManager->mTwilightState:androidx.appcompat.app.TwilightManager$TwilightState
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunset:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->state:int
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunrise:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunset:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunrise:long
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->isNight:boolean
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->yesterdaySunset:long
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->todaySunrise:long
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->todaySunset:long
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->tomorrowSunrise:long
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->nextUpdate:long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.appcompat.app.TwilightCalculator.getInstance():androidx.appcompat.app.TwilightCalculator
        // invoke: android.location.Location.getLatitude():double
        // invoke: android.location.Location.getLongitude():double
        // invoke: androidx.appcompat.app.TwilightCalculator.calculateTwilight(long, double, double):void
        // invoke: android.location.Location.getLatitude():double
        // invoke: android.location.Location.getLongitude():double
        // invoke: androidx.appcompat.app.TwilightCalculator.calculateTwilight(long, double, double):void
        // invoke: android.location.Location.getLatitude():double
        // invoke: android.location.Location.getLongitude():double
        // invoke: androidx.appcompat.app.TwilightCalculator.calculateTwilight(long, double, double):void
    }
    isNight():boolean {
        // registers=3, insnsUnits=52, instructions=29, tries=0
        // const-string: "TwilightManager"
        // const-string: "Could not get last known location. This is probably because the app does not have any location permissions. Falling back to hardcoded sunrise/sunset values."
        // field-ref: androidx.appcompat.app.TwilightManager->mTwilightState:androidx.appcompat.app.TwilightManager$TwilightState
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->isNight:boolean
        // field-ref: androidx.appcompat.app.TwilightManager$TwilightState->isNight:boolean
        // invoke: androidx.appcompat.app.TwilightManager.isStateValid():boolean
        // invoke: androidx.appcompat.app.TwilightManager.getLastKnownLocation():android.location.Location
        // invoke: androidx.appcompat.app.TwilightManager.updateState(android.location.Location):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.get(int):int
    }
}
