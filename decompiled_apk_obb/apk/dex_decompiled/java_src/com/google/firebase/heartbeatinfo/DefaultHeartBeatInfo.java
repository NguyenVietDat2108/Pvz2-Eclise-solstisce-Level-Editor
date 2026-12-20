package com.google.firebase.heartbeatinfo;
// SourceFile: DefaultHeartBeatInfo.java from classes2.dex
public class DefaultHeartBeatInfo implements com.google.firebase.heartbeatinfo.HeartBeatInfo {
    private static final java.util.concurrent.ThreadFactory THREAD_FACTORY;
    private final java.util.concurrent.Executor backgroundExecutor;
    private final java.util.Set consumers;
    private com.google.firebase.inject.Provider storageProvider;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$1Q21IbGcrjKFfJt9vQbGxqGVgmM->INSTANCE:com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$1Q21IbGcrjKFfJt9vQbGxqGVgmM
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->THREAD_FACTORY:java.util.concurrent.ThreadFactory
    }
    private <init>(android.content.Context, java.util.Set):void {
        // registers=13, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.google.firebase.components.Lazy
        // type-ref: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$EOsKwj7WsaU6wH5Y-JWq4kiFAgs
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->THREAD_FACTORY:java.util.concurrent.ThreadFactory
        // invoke: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$EOsKwj7WsaU6wH5Y-JWq4kiFAgs.<init>(android.content.Context):void
        // invoke: com.google.firebase.components.Lazy.<init>(com.google.firebase.inject.Provider):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo.<init>(com.google.firebase.inject.Provider, java.util.Set, java.util.concurrent.Executor):void
    }
    <init>(com.google.firebase.inject.Provider, java.util.Set, java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->storageProvider:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->consumers:java.util.Set
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->backgroundExecutor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public static component():com.google.firebase.components.Component {
        // registers=2, insnsUnits=37, instructions=19, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatConsumer
        // field-ref: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$uBe3Vi_40XEX86u78BnJDpBSTDI->INSTANCE:com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$uBe3Vi_40XEX86u78BnJDpBSTDI
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.setOf(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
    }
    static lambda$component$4(com.google.firebase.components.ComponentContainer):com.google.firebase.heartbeatinfo.HeartBeatInfo {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo
        // type-ref: android.content.Context
        // type-ref: android.content.Context
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatConsumer
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.components.ComponentContainer.setOf(java.lang.Class):java.util.Set
        // invoke: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo.<init>(android.content.Context, java.util.Set):void
    }
    static lambda$new$1(android.content.Context):com.google.firebase.heartbeatinfo.HeartBeatInfoStorage {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.getInstance(android.content.Context):com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
    }
    static lambda$static$0(java.lang.Runnable):java.lang.Thread {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "heartbeat-information-executor"
        // type-ref: java.lang.Thread
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
    public getAndClearStoredHeartBeatInfo():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$7WZwi1OQFLRXfxjcHUZx9ZtAQds
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->backgroundExecutor:java.util.concurrent.Executor
        // invoke: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$7WZwi1OQFLRXfxjcHUZx9ZtAQds.<init>(com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    public getHeartBeatCode(java.lang.String):com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->storageProvider:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->storageProvider:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->COMBINED:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->GLOBAL:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->SDK:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->NONE:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.shouldSendSdkHeartBeat(java.lang.String, long):boolean
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.shouldSendGlobalHeartBeat(long):boolean
    }
    public lambda$getAndClearStoredHeartBeatInfo$2$DefaultHeartBeatInfo():java.util.List {
        // registers=11, insnsUnits=85, instructions=43, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // type-ref: com.google.firebase.heartbeatinfo.SdkHeartBeatResult
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->storageProvider:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->COMBINED:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat->SDK:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.getStoredHeartBeats(boolean):java.util.List
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.getLastGlobalHeartBeat():long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getMillis():long
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.isSameDateUtc(long, long):boolean
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getMillis():long
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getSdkName():java.lang.String
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getMillis():long
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatResult.create(java.lang.String, long, com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat):com.google.firebase.heartbeatinfo.HeartBeatResult
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.updateGlobalHeartBeat(long):void
    }
    public lambda$storeHeartBeatInfo$3$DefaultHeartBeatInfo(java.lang.String):java.lang.Void {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->storageProvider:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->storageProvider:com.google.firebase.inject.Provider
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.shouldSendSdkHeartBeat(java.lang.String, long):boolean
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.storeHeartBeatInformation(java.lang.String, long):void
    }
    public storeHeartBeatInfo(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$u1u3a04z8B5bxOWSC90N6aUiCak
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->consumers:java.util.Set
        // field-ref: com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo->backgroundExecutor:java.util.concurrent.Executor
        // invoke: java.util.Set.size():int
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.heartbeatinfo.-$$Lambda$DefaultHeartBeatInfo$u1u3a04z8B5bxOWSC90N6aUiCak.<init>(com.google.firebase.heartbeatinfo.DefaultHeartBeatInfo, java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
}
