package androidx.startup;
// SourceFile: AppInitializer.java from classes.dex
public final class AppInitializer {
    private static final java.lang.String SECTION_NAME;
    private static androidx.startup.AppInitializer sInstance;
    private static final java.lang.Object sLock;
    final android.content.Context mContext;
    final java.util.Set mDiscovered;
    final java.util.Map mInitialized;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.startup.AppInitializer->sLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.content.Context):void {
        // registers=2, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // field-ref: androidx.startup.AppInitializer->mContext:android.content.Context
        // field-ref: androidx.startup.AppInitializer->mDiscovered:java.util.Set
        // field-ref: androidx.startup.AppInitializer->mInitialized:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static getInstance(android.content.Context):androidx.startup.AppInitializer {
        // registers=3, insnsUnits=26, instructions=16, tries=1
        // type-ref: androidx.startup.AppInitializer
        // field-ref: androidx.startup.AppInitializer->sInstance:androidx.startup.AppInitializer
        // field-ref: androidx.startup.AppInitializer->sLock:java.lang.Object
        // field-ref: androidx.startup.AppInitializer->sInstance:androidx.startup.AppInitializer
        // field-ref: androidx.startup.AppInitializer->sInstance:androidx.startup.AppInitializer
        // field-ref: androidx.startup.AppInitializer->sInstance:androidx.startup.AppInitializer
        // invoke: androidx.startup.AppInitializer.<init>(android.content.Context):void
    }
    discoverAndInitialize():void {
        // registers=7, insnsUnits=124, instructions=64, tries=2
        // const-string: "Startup"
        // type-ref: android.content.ComponentName
        // type-ref: androidx.startup.InitializationProvider
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // type-ref: androidx.startup.Initializer
        // type-ref: androidx.startup.StartupException
        // field-ref: androidx.startup.AppInitializer->mContext:android.content.Context
        // field-ref: androidx.startup.AppInitializer->mContext:android.content.Context
        // field-ref: android.content.pm.ProviderInfo->metaData:android.os.Bundle
        // field-ref: androidx.startup.AppInitializer->mContext:android.content.Context
        // field-ref: androidx.startup.R$string->androidx_startup:int
        // field-ref: androidx.startup.AppInitializer->mDiscovered:java.util.Set
        // invoke: androidx.tracing.Trace.beginSection(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getProviderInfo(android.content.ComponentName, int):android.content.pm.ProviderInfo
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: androidx.startup.AppInitializer.doInitialize(java.lang.Class, java.util.Set):java.lang.Object
        // invoke: androidx.tracing.Trace.endSection():void
        // invoke: androidx.startup.StartupException.<init>(java.lang.Throwable):void
        // invoke: androidx.tracing.Trace.endSection():void
    }
    doInitialize(java.lang.Class, java.util.Set):java.lang.Object {
        // registers=8, insnsUnits=150, instructions=79, tries=7
        // const-string: "Cannot initialize %s. Cycle detected."
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.startup.Initializer
        // type-ref: java.lang.Class
        // type-ref: androidx.startup.StartupException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.startup.AppInitializer->sLock:java.lang.Object
        // field-ref: androidx.startup.AppInitializer->mInitialized:java.util.Map
        // field-ref: androidx.startup.AppInitializer->mInitialized:java.util.Map
        // field-ref: androidx.startup.AppInitializer->mContext:android.content.Context
        // field-ref: androidx.startup.AppInitializer->mInitialized:java.util.Map
        // field-ref: androidx.startup.AppInitializer->mInitialized:java.util.Map
        // invoke: androidx.tracing.Trace.isEnabled():boolean
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: androidx.tracing.Trace.beginSection(java.lang.String):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.startup.Initializer.dependencies():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: androidx.startup.AppInitializer.doInitialize(java.lang.Class, java.util.Set):java.lang.Object
        // invoke: androidx.startup.Initializer.create(android.content.Context):java.lang.Object
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.startup.StartupException.<init>(java.lang.Throwable):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.tracing.Trace.endSection():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.tracing.Trace.endSection():void
    }
    public initializeComponent(java.lang.Class):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.startup.AppInitializer.doInitialize(java.lang.Class, java.util.Set):java.lang.Object
    }
    public isEagerlyInitialized(java.lang.Class):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.startup.AppInitializer->mDiscovered:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
}
