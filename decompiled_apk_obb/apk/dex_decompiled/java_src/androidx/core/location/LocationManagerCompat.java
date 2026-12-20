package androidx.core.location;
// SourceFile: LocationManagerCompat.java from classes.dex
public final class LocationManagerCompat {
    private static final long GET_CURRENT_LOCATION_TIMEOUT_MS;
    private static final long MAX_CURRENT_LOCATION_AGE_MS;
    private static final long PRE_N_LOOPER_TIMEOUT_S;
    private static java.lang.reflect.Field sContextField;
    private static final androidx.collection.SimpleArrayMap sGnssStatusListeners;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getCurrentLocation(android.location.LocationManager, java.lang.String, androidx.core.os.CancellationSignal, java.util.concurrent.Executor, androidx.core.util.Consumer):void {
        // registers=13, insnsUnits=79, instructions=39, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$1
        // type-ref: androidx.core.location.LocationManagerCompat$CancellableLocationListener
        // type-ref: androidx.core.location.LocationManagerCompat$2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationManagerCompat$Api30Impl.getCurrentLocation(android.location.LocationManager, java.lang.String, androidx.core.os.CancellationSignal, java.util.concurrent.Executor, androidx.core.util.Consumer):void
        // invoke: androidx.core.os.CancellationSignal.throwIfCanceled():void
        // invoke: android.location.LocationManager.getLastKnownLocation(java.lang.String):android.location.Location
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: androidx.core.location.LocationCompat.getElapsedRealtimeMillis(android.location.Location):long
        // invoke: androidx.core.location.LocationManagerCompat$1.<init>(androidx.core.util.Consumer, android.location.Location):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener.<init>(android.location.LocationManager, java.util.concurrent.Executor, androidx.core.util.Consumer):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.location.LocationManager.requestLocationUpdates(java.lang.String, long, float, android.location.LocationListener, android.os.Looper):void
        // invoke: androidx.core.location.LocationManagerCompat$2.<init>(androidx.core.location.LocationManagerCompat$CancellableLocationListener):void
        // invoke: androidx.core.os.CancellationSignal.setOnCancelListener(androidx.core.os.CancellationSignal$OnCancelListener):void
        // invoke: androidx.core.location.LocationManagerCompat$CancellableLocationListener.startTimeout(long):void
    }
    public static getGnssHardwareModelName(android.location.LocationManager):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationManagerCompat$Api28Impl.getGnssHardwareModelName(android.location.LocationManager):java.lang.String
    }
    public static getGnssYearOfHardware(android.location.LocationManager):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationManagerCompat$Api28Impl.getGnssYearOfHardware(android.location.LocationManager):int
    }
    public static isLocationEnabled(android.location.LocationManager):boolean {
        // registers=6, insnsUnits=99, instructions=54, tries=1
        // const-string: "mContext"
        // const-string: "location_mode"
        // const-string: "location_providers_allowed"
        // const-string: "network"
        // const-string: "gps"
        // type-ref: android.location.LocationManager
        // type-ref: android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.LocationManagerCompat->sContextField:java.lang.reflect.Field
        // field-ref: androidx.core.location.LocationManagerCompat->sContextField:java.lang.reflect.Field
        // field-ref: androidx.core.location.LocationManagerCompat->sContextField:java.lang.reflect.Field
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationManagerCompat$Api28Impl.isLocationEnabled(android.location.LocationManager):boolean
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getInt(android.content.ContentResolver, java.lang.String, int):int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.location.LocationManager.isProviderEnabled(java.lang.String):boolean
        // invoke: android.location.LocationManager.isProviderEnabled(java.lang.String):boolean
    }
    private static registerGnssStatusCallback(android.location.LocationManager, android.os.Handler, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat$Callback):boolean {
        // registers=13, insnsUnits=335, instructions=188, tries=9
        // const-string: " appears to be blocked, please run registerGnssStatusCallback() directly on a Looper thread or ensure the main Looper is not blocked by this thread"
        // const-string: " is shutting down"
        // type-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // type-ref: java.util.concurrent.FutureTask
        // type-ref: androidx.core.location.LocationManagerCompat$3
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Error
        // type-ref: java.lang.Error
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.location.LocationManagerCompat$GnssStatusTransport.<init>(androidx.core.location.GnssStatusCompat$Callback):void
        // invoke: android.location.LocationManager.registerGnssStatusCallback(java.util.concurrent.Executor, android.location.GnssStatus$Callback):boolean
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean):void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport.<init>(androidx.core.location.GnssStatusCompat$Callback):void
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport.unregister():void
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport.register(java.util.concurrent.Executor):void
        // invoke: android.location.LocationManager.registerGnssStatusCallback(android.location.GnssStatus$Callback, android.os.Handler):boolean
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean):void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport.<init>(android.location.LocationManager, androidx.core.location.GnssStatusCompat$Callback):void
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport.unregister():void
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport.register(java.util.concurrent.Executor):void
        // invoke: androidx.core.location.LocationManagerCompat$3.<init>(android.location.LocationManager, androidx.core.location.LocationManagerCompat$GpsStatusTransport):void
        // invoke: java.util.concurrent.FutureTask.<init>(java.util.concurrent.Callable):void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: java.util.concurrent.FutureTask.run():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.util.concurrent.FutureTask.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static registerGnssStatusCallback(android.location.LocationManager, androidx.core.location.GnssStatusCompat$Callback, android.os.Handler):boolean {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: androidx.core.location.LocationManagerCompat$InlineHandlerExecutor
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.os.ExecutorCompat.create(android.os.Handler):java.util.concurrent.Executor
        // invoke: androidx.core.location.LocationManagerCompat.registerGnssStatusCallback(android.location.LocationManager, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat$Callback):boolean
        // invoke: androidx.core.location.LocationManagerCompat$InlineHandlerExecutor.<init>(android.os.Handler):void
        // invoke: androidx.core.location.LocationManagerCompat.registerGnssStatusCallback(android.location.LocationManager, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat$Callback):boolean
    }
    public static registerGnssStatusCallback(android.location.LocationManager, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat$Callback):boolean {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // type-ref: android.os.Handler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.location.LocationManagerCompat.registerGnssStatusCallback(android.location.LocationManager, android.os.Handler, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat$Callback):boolean
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.core.location.LocationManagerCompat.registerGnssStatusCallback(android.location.LocationManager, android.os.Handler, java.util.concurrent.Executor, androidx.core.location.GnssStatusCompat$Callback):boolean
    }
    public static unregisterGnssStatusCallback(android.location.LocationManager, androidx.core.location.GnssStatusCompat$Callback):void {
        // registers=4, insnsUnits=75, instructions=44, tries=3
        // type-ref: androidx.core.location.LocationManagerCompat$GnssStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport
        // type-ref: androidx.core.location.LocationManagerCompat$GpsStatusTransport
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.location.LocationManagerCompat->sGnssStatusListeners:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: android.location.LocationManager.unregisterGnssStatusCallback(android.location.GnssStatus$Callback):void
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.core.location.LocationManagerCompat$PreRGnssStatusTransport.unregister():void
        // invoke: android.location.LocationManager.unregisterGnssStatusCallback(android.location.GnssStatus$Callback):void
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.core.location.LocationManagerCompat$GpsStatusTransport.unregister():void
        // invoke: android.location.LocationManager.removeGpsStatusListener(android.location.GpsStatus$Listener):void
    }
}
