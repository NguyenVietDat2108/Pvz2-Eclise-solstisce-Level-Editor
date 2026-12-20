package androidx.core.location;
// SourceFile: LocationCompat.java from classes.dex
public final class LocationCompat {
    private static final java.lang.String EXTRA_IS_MOCK;
    private static java.lang.reflect.Method sSetIsFromMockProviderMethod;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getElapsedRealtimeMillis(android.location.Location):long {
        // registers=7, insnsUnits=44, instructions=25, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: androidx.core.location.LocationCompat$Api17Impl.getElapsedRealtimeNanos(android.location.Location):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.location.Location.getTime():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    public static getElapsedRealtimeNanos(android.location.Location):long {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: androidx.core.location.LocationCompat$Api17Impl.getElapsedRealtimeNanos(android.location.Location):long
        // invoke: androidx.core.location.LocationCompat.getElapsedRealtimeMillis(android.location.Location):long
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
    }
    private static getSetIsFromMockProviderMethod():java.lang.reflect.Method {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // const-string: "setIsFromMockProvider"
        // type-ref: android.location.Location
        // type-ref: java.lang.Class[]
        // field-ref: androidx.core.location.LocationCompat->sSetIsFromMockProviderMethod:java.lang.reflect.Method
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.core.location.LocationCompat->sSetIsFromMockProviderMethod:java.lang.reflect.Method
        // field-ref: androidx.core.location.LocationCompat->sSetIsFromMockProviderMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    public static isMock(android.location.Location):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "mockLocation"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationCompat$Api18Impl.isMock(android.location.Location):boolean
        // invoke: android.location.Location.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
    }
    public static setMock(android.location.Location, boolean):void {
        // registers=5, insnsUnits=75, instructions=38, tries=1
        // const-string: "mockLocation"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.IllegalAccessError
        // type-ref: java.lang.NoSuchMethodError
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationCompat.getSetIsFromMockProviderMethod():java.lang.reflect.Method
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalAccessError.<init>():void
        // invoke: java.lang.Error.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.NoSuchMethodError.<init>():void
        // invoke: java.lang.Error.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: android.location.Location.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.location.Location.setExtras(android.os.Bundle):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
}
