package com.vungle.warren;
// SourceFile: ServiceLocator.java from classes2.dex
class ServiceLocator {
    private static com.vungle.warren.ServiceLocator INSTANCE;
    private static final com.vungle.warren.tasks.ReconfigJob$ReconfigCall RECONFIG_CALL;
    static final com.vungle.warren.VungleStaticApi VUNGLE_STATIC_API;
    private java.util.Map cache;
    private java.util.Map creators;
    private final android.content.Context ctx;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.vungle.warren.ServiceLocator$1
        // type-ref: com.vungle.warren.ServiceLocator$25
        // field-ref: com.vungle.warren.ServiceLocator->VUNGLE_STATIC_API:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.ServiceLocator->RECONFIG_CALL:com.vungle.warren.tasks.ReconfigJob$ReconfigCall
        // invoke: com.vungle.warren.ServiceLocator$1.<init>():void
        // invoke: com.vungle.warren.ServiceLocator$25.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->cache:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->ctx:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.vungle.warren.ServiceLocator.buildCreators():void
    }
    static access$100(com.vungle.warren.ServiceLocator, java.lang.Class):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.ServiceLocator.getOrBuild(java.lang.Class):java.lang.Object
    }
    static access$200():com.vungle.warren.tasks.ReconfigJob$ReconfigCall {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ServiceLocator->RECONFIG_CALL:com.vungle.warren.tasks.ReconfigJob$ReconfigCall
    }
    static access$300(com.vungle.warren.ServiceLocator):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ServiceLocator->ctx:android.content.Context
    }
    private buildCreators():void {
        // registers=4, insnsUnits=277, instructions=116, tries=0
        // type-ref: com.vungle.warren.tasks.JobCreator
        // type-ref: com.vungle.warren.ServiceLocator$2
        // type-ref: com.vungle.warren.tasks.JobRunner
        // type-ref: com.vungle.warren.ServiceLocator$3
        // type-ref: com.vungle.warren.AdLoader
        // type-ref: com.vungle.warren.ServiceLocator$4
        // type-ref: com.vungle.warren.downloader.Downloader
        // type-ref: com.vungle.warren.ServiceLocator$5
        // type-ref: com.vungle.warren.VungleApiClient
        // type-ref: com.vungle.warren.ServiceLocator$6
        // type-ref: com.vungle.warren.persistence.Repository
        // type-ref: com.vungle.warren.ServiceLocator$7
        // type-ref: com.vungle.warren.log.LogManager
        // type-ref: com.vungle.warren.ServiceLocator$8
        // type-ref: com.vungle.warren.persistence.Designer
        // type-ref: com.vungle.warren.ServiceLocator$9
        // type-ref: com.vungle.warren.persistence.CacheManager
        // type-ref: com.vungle.warren.ServiceLocator$10
        // type-ref: com.vungle.warren.utility.platform.Platform
        // type-ref: com.vungle.warren.ServiceLocator$11
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.ServiceLocator$12
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.ServiceLocator$13
        // type-ref: com.vungle.warren.VungleStaticApi
        // type-ref: com.vungle.warren.ServiceLocator$14
        // type-ref: com.vungle.warren.PresentationFactory
        // type-ref: com.vungle.warren.ServiceLocator$15
        // type-ref: com.vungle.warren.downloader.DownloaderCache
        // type-ref: com.vungle.warren.ServiceLocator$16
        // type-ref: com.vungle.warren.VisionController
        // type-ref: com.vungle.warren.ServiceLocator$17
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.ServiceLocator$18
        // type-ref: com.vungle.warren.OperationSequence
        // type-ref: com.vungle.warren.ServiceLocator$19
        // type-ref: com.vungle.warren.utility.AppSession
        // type-ref: com.vungle.warren.ServiceLocator$20
        // type-ref: com.vungle.warren.omsdk.OMInjector
        // type-ref: com.vungle.warren.ServiceLocator$21
        // type-ref: com.vungle.warren.omsdk.OMTracker$Factory
        // type-ref: com.vungle.warren.ServiceLocator$22
        // type-ref: com.vungle.warren.CacheBustManager
        // type-ref: com.vungle.warren.ServiceLocator$23
        // type-ref: com.vungle.warren.persistence.FilePreferences
        // type-ref: com.vungle.warren.ServiceLocator$24
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // invoke: com.vungle.warren.ServiceLocator$2.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$3.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$4.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$5.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$6.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$7.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$8.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$9.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$10.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$11.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$12.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$13.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$14.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$15.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$16.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$17.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$18.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$19.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$20.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$21.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$22.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$23.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$24.<init>(com.vungle.warren.ServiceLocator):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static deInit():void {
        // registers=2, insnsUnits=11, instructions=9, tries=1
        // type-ref: com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator->INSTANCE:com.vungle.warren.ServiceLocator
    }
    static getInstance(android.content.Context):com.vungle.warren.ServiceLocator {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.vungle.warren.ServiceLocator
        // type-ref: com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator->INSTANCE:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator->INSTANCE:com.vungle.warren.ServiceLocator
        // field-ref: com.vungle.warren.ServiceLocator->INSTANCE:com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.<init>(android.content.Context):void
    }
    private getOrBuild(java.lang.Class):java.lang.Object {
        // registers=4, insnsUnits=48, instructions=25, tries=0
        // const-string: "Unknown class"
        // type-ref: com.vungle.warren.ServiceLocator$Creator
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.ServiceLocator->cache:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // field-ref: com.vungle.warren.ServiceLocator->cache:java.util.Map
        // invoke: com.vungle.warren.ServiceLocator.getServiceClass(java.lang.Class):java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$Creator.create():java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator$Creator.isSingleton():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private getServiceClass(java.lang.Class):java.lang.Class {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // const-string: "Unknown dependency for "
        // type-ref: java.lang.Class
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ServiceLocator->creators:java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    bindService(java.lang.Class, java.lang.Object):void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.vungle.warren.ServiceLocator->cache:java.util.Map
        // invoke: com.vungle.warren.ServiceLocator.getServiceClass(java.lang.Class):java.lang.Class
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    getService(java.lang.Class):java.lang.Object {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // invoke: com.vungle.warren.ServiceLocator.getOrBuild(java.lang.Class):java.lang.Object
    }
    isCreated(java.lang.Class):boolean {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.vungle.warren.ServiceLocator->cache:java.util.Map
        // invoke: com.vungle.warren.ServiceLocator.getServiceClass(java.lang.Class):java.lang.Class
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
}
