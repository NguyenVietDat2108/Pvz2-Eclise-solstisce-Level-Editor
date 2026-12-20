package com.google.firebase;
// SourceFile: FirebaseApp.java from classes2.dex
public class FirebaseApp {
    public static final java.lang.String DEFAULT_APP_NAME;
    private static final java.lang.String FIREBASE_ANDROID;
    private static final java.lang.String FIREBASE_COMMON;
    static final java.util.Map INSTANCES;
    private static final java.lang.String KOTLIN;
    private static final java.lang.Object LOCK;
    private static final java.lang.String LOG_TAG;
    private static final java.util.concurrent.Executor UI_EXECUTOR;
    private final android.content.Context applicationContext;
    private final java.util.concurrent.atomic.AtomicBoolean automaticResourceManagementEnabled;
    private final java.util.List backgroundStateChangeListeners;
    private final com.google.firebase.components.ComponentRuntime componentRuntime;
    private final com.google.firebase.components.Lazy dataCollectionConfigStorage;
    private final java.util.concurrent.atomic.AtomicBoolean deleted;
    private final java.util.List lifecycleListeners;
    private final java.lang.String name;
    private final com.google.firebase.FirebaseOptions options;

    static <clinit>():void {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.firebase.FirebaseApp$UiExecutor
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->UI_EXECUTOR:java.util.concurrent.Executor
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.FirebaseApp$UiExecutor.<init>(com.google.firebase.FirebaseApp$1):void
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    protected <init>(android.content.Context, java.lang.String, com.google.firebase.FirebaseOptions):void {
        // registers=7, insnsUnits=138, instructions=66, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.FirebaseOptions
        // type-ref: com.google.firebase.components.ComponentDiscoveryService
        // type-ref: com.google.firebase.FirebaseCommonRegistrar
        // type-ref: android.content.Context
        // type-ref: java.lang.Class[]
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: java.lang.Class[]
        // type-ref: com.google.firebase.FirebaseOptions
        // type-ref: java.lang.Class[]
        // type-ref: com.google.firebase.components.Lazy
        // type-ref: com.google.firebase.-$$Lambda$FirebaseApp$9ws5O6gd5EXcjP128HrkgXg52EE
        // field-ref: com.google.firebase.FirebaseApp->automaticResourceManagementEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.FirebaseApp->deleted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.FirebaseApp->backgroundStateChangeListeners:java.util.List
        // field-ref: com.google.firebase.FirebaseApp->lifecycleListeners:java.util.List
        // field-ref: com.google.firebase.FirebaseApp->applicationContext:android.content.Context
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // field-ref: com.google.firebase.FirebaseApp->options:com.google.firebase.FirebaseOptions
        // field-ref: com.google.firebase.FirebaseApp->UI_EXECUTOR:java.util.concurrent.Executor
        // field-ref: com.google.firebase.FirebaseApp->componentRuntime:com.google.firebase.components.ComponentRuntime
        // field-ref: com.google.firebase.FirebaseApp->dataCollectionConfigStorage:com.google.firebase.components.Lazy
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.components.ComponentDiscovery.forContext(android.content.Context, java.lang.Class):com.google.firebase.components.ComponentDiscovery
        // invoke: com.google.firebase.components.ComponentDiscovery.discoverLazy():java.util.List
        // invoke: com.google.firebase.components.ComponentRuntime.builder(java.util.concurrent.Executor):com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.addLazyComponentRegistrars(java.util.Collection):com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.FirebaseCommonRegistrar.<init>():void
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.addComponentRegistrar(com.google.firebase.components.ComponentRegistrar):com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.components.Component.of(java.lang.Object, java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.addComponent(com.google.firebase.components.Component):com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.components.Component.of(java.lang.Object, java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.addComponent(com.google.firebase.components.Component):com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.components.Component.of(java.lang.Object, java.lang.Class, java.lang.Class[]):com.google.firebase.components.Component
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.addComponent(com.google.firebase.components.Component):com.google.firebase.components.ComponentRuntime$Builder
        // invoke: com.google.firebase.components.ComponentRuntime$Builder.build():com.google.firebase.components.ComponentRuntime
        // invoke: com.google.firebase.-$$Lambda$FirebaseApp$9ws5O6gd5EXcjP128HrkgXg52EE.<init>(com.google.firebase.FirebaseApp, android.content.Context):void
        // invoke: com.google.firebase.components.Lazy.<init>(com.google.firebase.inject.Provider):void
    }
    static access$300():java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
    }
    static access$400(com.google.firebase.FirebaseApp):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.FirebaseApp.initializeAllApis():void
    }
    static access$500(com.google.firebase.FirebaseApp):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseApp->automaticResourceManagementEnabled:java.util.concurrent.atomic.AtomicBoolean
    }
    static access$600(com.google.firebase.FirebaseApp, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.FirebaseApp.notifyBackgroundStateChangeListeners(boolean):void
    }
    private checkNotDeleted():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "FirebaseApp was deleted"
        // field-ref: com.google.firebase.FirebaseApp->deleted:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
    }
    public static clearInstancesForTest():void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: java.util.Map.clear():void
    }
    private static getAllAppNames():java.util.List {
        // registers=4, insnsUnits=48, instructions=27, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
    }
    public static getApps(android.content.Context):java.util.List {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // type-ref: java.util.ArrayList
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public static getInstance():com.google.firebase.FirebaseApp {
        // registers=4, insnsUnits=52, instructions=27, tries=1
        // const-string: "[DEFAULT]"
        // const-string: "Default FirebaseApp is not initialized in this process "
        // const-string: ". Make sure to call FirebaseApp.initializeApp(Context) first."
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.util.ProcessUtils.getMyProcessName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static getInstance(java.lang.String):com.google.firebase.FirebaseApp {
        // registers=6, insnsUnits=79, instructions=43, tries=1
        // const-string: ""
        // const-string: "Available app names: "
        // const-string: ", "
        // const-string: "FirebaseApp with name %s doesn't exist. %s"
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: com.google.firebase.FirebaseApp.normalize(java.lang.String):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.getAllAppNames():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static getPersistenceKey(java.lang.String, com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=4, insnsUnits=49, instructions=23, tries=0
        // const-string: "+"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafeNoPadding(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafeNoPadding(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private initializeAllApis():void {
        // registers=4, insnsUnits=76, instructions=34, tries=0
        // const-string: "FirebaseApp"
        // const-string: "Device in Direct Boot Mode: postponing initialization of Firebase APIs for app "
        // const-string: "Device unlocked: initializing all Firebase APIs for app "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.FirebaseApp->applicationContext:android.content.Context
        // field-ref: com.google.firebase.FirebaseApp->applicationContext:android.content.Context
        // field-ref: com.google.firebase.FirebaseApp->componentRuntime:com.google.firebase.components.ComponentRuntime
        // invoke: androidx.core.os.UserManagerCompat.isUserUnlocked(android.content.Context):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.FirebaseApp$UserUnlockReceiver.access$200(android.content.Context):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.FirebaseApp.isDefaultApp():boolean
        // invoke: com.google.firebase.components.ComponentRuntime.initializeEagerComponents(boolean):void
    }
    public static initializeApp(android.content.Context):com.google.firebase.FirebaseApp {
        // registers=4, insnsUnits=44, instructions=27, tries=1
        // const-string: "[DEFAULT]"
        // const-string: "FirebaseApp"
        // const-string: "Default FirebaseApp failed to initialize because no default options were found. This usually means that com.google.gms:google-services was not applied to your gradle project."
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseOptions.fromResource(android.content.Context):com.google.firebase.FirebaseOptions
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.FirebaseApp.initializeApp(android.content.Context, com.google.firebase.FirebaseOptions):com.google.firebase.FirebaseApp
    }
    public static initializeApp(android.content.Context, com.google.firebase.FirebaseOptions):com.google.firebase.FirebaseApp {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "[DEFAULT]"
        // invoke: com.google.firebase.FirebaseApp.initializeApp(android.content.Context, com.google.firebase.FirebaseOptions, java.lang.String):com.google.firebase.FirebaseApp
    }
    public static initializeApp(android.content.Context, com.google.firebase.FirebaseOptions, java.lang.String):com.google.firebase.FirebaseApp {
        // registers=8, insnsUnits=78, instructions=39, tries=2
        // const-string: "FirebaseApp name "
        // const-string: " already exists!"
        // const-string: "Application context cannot be null."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // invoke: com.google.firebase.FirebaseApp$GlobalBackgroundStateListener.access$100(android.content.Context):void
        // invoke: com.google.firebase.FirebaseApp.normalize(java.lang.String):java.lang.String
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.<init>(android.content.Context, java.lang.String, com.google.firebase.FirebaseOptions):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.initializeAllApis():void
    }
    private static normalize(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.String.trim():java.lang.String
    }
    private notifyBackgroundStateChangeListeners(boolean):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "FirebaseApp"
        // const-string: "Notifying background state change listeners."
        // type-ref: com.google.firebase.FirebaseApp$BackgroundStateChangeListener
        // field-ref: com.google.firebase.FirebaseApp->backgroundStateChangeListeners:java.util.List
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.FirebaseApp$BackgroundStateChangeListener.onBackgroundStateChanged(boolean):void
    }
    private notifyOnAppDeleted():void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.firebase.FirebaseAppLifecycleListener
        // field-ref: com.google.firebase.FirebaseApp->lifecycleListeners:java.util.List
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // field-ref: com.google.firebase.FirebaseApp->options:com.google.firebase.FirebaseOptions
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.FirebaseAppLifecycleListener.onDeleted(java.lang.String, com.google.firebase.FirebaseOptions):void
    }
    public addBackgroundStateChangeListener(com.google.firebase.FirebaseApp$BackgroundStateChangeListener):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: com.google.firebase.FirebaseApp->automaticResourceManagementEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.FirebaseApp->backgroundStateChangeListeners:java.util.List
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.getInstance():com.google.android.gms.common.api.internal.BackgroundDetector
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.isInBackground():boolean
        // invoke: com.google.firebase.FirebaseApp$BackgroundStateChangeListener.onBackgroundStateChanged(boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addLifecycleEventListener(com.google.firebase.FirebaseAppLifecycleListener):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.google.firebase.FirebaseApp->lifecycleListeners:java.util.List
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public delete():void {
        // registers=4, insnsUnits=29, instructions=18, tries=2
        // field-ref: com.google.firebase.FirebaseApp->deleted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.FirebaseApp->LOCK:java.lang.Object
        // field-ref: com.google.firebase.FirebaseApp->INSTANCES:java.util.Map
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.FirebaseApp.notifyOnAppDeleted():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.firebase.FirebaseApp
        // type-ref: com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public get(java.lang.Class):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.FirebaseApp->componentRuntime:com.google.firebase.components.ComponentRuntime
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: com.google.firebase.components.ComponentRuntime.get(java.lang.Class):java.lang.Object
    }
    public getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp->applicationContext:android.content.Context
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
    }
    public getOptions():com.google.firebase.FirebaseOptions {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp->options:com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
    }
    public getPersistenceKey():java.lang.String {
        // registers=4, insnsUnits=57, instructions=27, tries=0
        // const-string: "+"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafeNoPadding(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.common.util.Base64Utils.encodeUrlSafeNoPadding(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    initializeAllComponents():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.FirebaseApp->componentRuntime:com.google.firebase.components.ComponentRuntime
        // invoke: com.google.firebase.components.ComponentRuntime.initializeAllComponentsForTests():void
    }
    public isDataCollectionDefaultEnabled():boolean {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.firebase.internal.DataCollectionConfigStorage
        // field-ref: com.google.firebase.FirebaseApp->dataCollectionConfigStorage:com.google.firebase.components.Lazy
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: com.google.firebase.components.Lazy.get():java.lang.Object
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.isEnabled():boolean
    }
    public isDefaultApp():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "[DEFAULT]"
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public lambda$new$0$FirebaseApp(android.content.Context):com.google.firebase.internal.DataCollectionConfigStorage {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.firebase.internal.DataCollectionConfigStorage
        // type-ref: com.google.firebase.events.Publisher
        // type-ref: com.google.firebase.events.Publisher
        // field-ref: com.google.firebase.FirebaseApp->componentRuntime:com.google.firebase.components.ComponentRuntime
        // invoke: com.google.firebase.FirebaseApp.getPersistenceKey():java.lang.String
        // invoke: com.google.firebase.components.ComponentRuntime.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.<init>(android.content.Context, java.lang.String, com.google.firebase.events.Publisher):void
    }
    public removeBackgroundStateChangeListener(com.google.firebase.FirebaseApp$BackgroundStateChangeListener):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.FirebaseApp->backgroundStateChangeListeners:java.util.List
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public removeLifecycleEventListener(com.google.firebase.FirebaseAppLifecycleListener):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.google.firebase.FirebaseApp->lifecycleListeners:java.util.List
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public setAutomaticResourceManagementEnabled(boolean):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.firebase.FirebaseApp->automaticResourceManagementEnabled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.getInstance():com.google.android.gms.common.api.internal.BackgroundDetector
        // invoke: com.google.android.gms.common.api.internal.BackgroundDetector.isInBackground():boolean
        // invoke: com.google.firebase.FirebaseApp.notifyBackgroundStateChangeListeners(boolean):void
        // invoke: com.google.firebase.FirebaseApp.notifyBackgroundStateChangeListeners(boolean):void
    }
    public setDataCollectionDefaultEnabled(java.lang.Boolean):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.firebase.internal.DataCollectionConfigStorage
        // field-ref: com.google.firebase.FirebaseApp->dataCollectionConfigStorage:com.google.firebase.components.Lazy
        // invoke: com.google.firebase.FirebaseApp.checkNotDeleted():void
        // invoke: com.google.firebase.components.Lazy.get():java.lang.Object
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.setEnabled(java.lang.Boolean):void
    }
    public setDataCollectionDefaultEnabled(boolean):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.FirebaseApp.setDataCollectionDefaultEnabled(java.lang.Boolean):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "name"
        // const-string: "options"
        // field-ref: com.google.firebase.FirebaseApp->name:java.lang.String
        // field-ref: com.google.firebase.FirebaseApp->options:com.google.firebase.FirebaseOptions
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
}
