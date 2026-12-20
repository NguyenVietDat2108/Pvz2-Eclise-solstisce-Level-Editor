package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class TopicsSubscriber {
    private static final long MAX_DELAY_SEC;
    private final android.content.Context context;
    private final com.google.firebase.messaging.FirebaseMessaging firebaseMessaging;
    private final com.google.firebase.messaging.Metadata metadata;
    private final java.util.Map pendingOperations;
    private final com.google.firebase.messaging.GmsRpc rpc;
    private final com.google.firebase.messaging.TopicsStore store;
    private final java.util.concurrent.ScheduledExecutorService syncExecutor;
    private boolean syncScheduledOrRunning;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->MAX_DELAY_SEC:long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
    }
    private <init>(com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.TopicsStore, com.google.firebase.messaging.GmsRpc, android.content.Context, java.util.concurrent.ScheduledExecutorService):void {
        // registers=8, insnsUnits=26, instructions=13, tries=0
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->syncScheduledOrRunning:boolean
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->metadata:com.google.firebase.messaging.Metadata
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->store:com.google.firebase.messaging.TopicsStore
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->rpc:com.google.firebase.messaging.GmsRpc
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    private addToPendingOperations(com.google.firebase.messaging.TopicOperation, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=43, instructions=24, tries=1
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // invoke: com.google.firebase.messaging.TopicOperation.serialize():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
    }
    private static awaitTask(com.google.android.gms.tasks.Task):void {
        // registers=4, insnsUnits=44, instructions=25, tries=1
        // const-string: "SERVICE_NOT_AVAILABLE"
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    private blockingSubscribeToTopic(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->rpc:com.google.firebase.messaging.GmsRpc
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging.blockingGetToken():java.lang.String
        // invoke: com.google.firebase.messaging.GmsRpc.subscribeToTopic(java.lang.String, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.TopicsSubscriber.awaitTask(com.google.android.gms.tasks.Task):void
    }
    private blockingUnsubscribeFromTopic(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->rpc:com.google.firebase.messaging.GmsRpc
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging.blockingGetToken():java.lang.String
        // invoke: com.google.firebase.messaging.GmsRpc.unsubscribeFromTopic(java.lang.String, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.TopicsSubscriber.awaitTask(com.google.android.gms.tasks.Task):void
    }
    static createInstance(com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.GmsRpc, android.content.Context, java.util.concurrent.ScheduledExecutorService):com.google.android.gms.tasks.Task {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.firebase.messaging.TopicsSubscriber$$ExternalSyntheticLambda0
        // invoke: com.google.firebase.messaging.TopicsSubscriber$$ExternalSyntheticLambda0.<init>(android.content.Context, java.util.concurrent.ScheduledExecutorService, com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.GmsRpc):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    static isDebugLogEnabled():boolean {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // const-string: "FirebaseMessaging"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    static lambda$createInstance$0(android.content.Context, java.util.concurrent.ScheduledExecutorService, com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.GmsRpc):com.google.firebase.messaging.TopicsSubscriber {
        // registers=13, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.firebase.messaging.TopicsSubscriber
        // invoke: com.google.firebase.messaging.TopicsStore.getInstance(android.content.Context, java.util.concurrent.Executor):com.google.firebase.messaging.TopicsStore
        // invoke: com.google.firebase.messaging.TopicsSubscriber.<init>(com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.TopicsStore, com.google.firebase.messaging.GmsRpc, android.content.Context, java.util.concurrent.ScheduledExecutorService):void
    }
    private markCompletePendingOperation(com.google.firebase.messaging.TopicOperation):void {
        // registers=6, insnsUnits=53, instructions=30, tries=1
        // type-ref: java.util.ArrayDeque
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->pendingOperations:java.util.Map
        // invoke: com.google.firebase.messaging.TopicOperation.serialize():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    private startSync():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.messaging.TopicsSubscriber.isSyncScheduledOrRunning():boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.syncWithDelaySecondsInternal(long):void
    }
    hasPendingOperation():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->store:com.google.firebase.messaging.TopicsStore
        // invoke: com.google.firebase.messaging.TopicsStore.getNextTopicOperation():com.google.firebase.messaging.TopicOperation
    }
    isSyncScheduledOrRunning():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->syncScheduledOrRunning:boolean
    }
    performTopicOperation(com.google.firebase.messaging.TopicOperation):boolean {
        // registers=8, insnsUnits=271, instructions=132, tries=2
        // const-string: "FirebaseMessaging"
        // const-string: "U"
        // const-string: "S"
        // const-string: " succeeded."
        // const-string: "Unknown topic operation"
        // const-string: "."
        // const-string: "Unsubscribe from topic: "
        // const-string: "Subscribe to topic: "
        // const-string: "SERVICE_NOT_AVAILABLE"
        // const-string: "INTERNAL_SERVER_ERROR"
        // const-string: "Topic operation failed without exception message. Will retry Topic operation."
        // const-string: "Topic operation failed: "
        // const-string: ". Will retry Topic operation."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.TopicOperation.getOperation():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.isDebugLogEnabled():boolean
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicOperation.getTopic():java.lang.String
        // invoke: com.google.firebase.messaging.TopicsSubscriber.blockingUnsubscribeFromTopic(java.lang.String):void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.isDebugLogEnabled():boolean
        // invoke: com.google.firebase.messaging.TopicOperation.getTopic():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicOperation.getTopic():java.lang.String
        // invoke: com.google.firebase.messaging.TopicsSubscriber.blockingSubscribeToTopic(java.lang.String):void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.isDebugLogEnabled():boolean
        // invoke: com.google.firebase.messaging.TopicOperation.getTopic():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    scheduleSyncTaskWithDelaySeconds(java.lang.Runnable, long):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    scheduleTopicOperation(com.google.firebase.messaging.TopicOperation):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->store:com.google.firebase.messaging.TopicsStore
        // invoke: com.google.firebase.messaging.TopicsStore.addTopicOperation(com.google.firebase.messaging.TopicOperation):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.addToPendingOperations(com.google.firebase.messaging.TopicOperation, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    setSyncScheduledOrRunning(boolean):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->syncScheduledOrRunning:boolean
    }
    startTopicsSyncIfNecessary():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.firebase.messaging.TopicsSubscriber.hasPendingOperation():boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.startSync():void
    }
    subscribeToTopic(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.messaging.TopicOperation.subscribe(java.lang.String):com.google.firebase.messaging.TopicOperation
        // invoke: com.google.firebase.messaging.TopicsSubscriber.scheduleTopicOperation(com.google.firebase.messaging.TopicOperation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.TopicsSubscriber.startTopicsSyncIfNecessary():void
    }
    syncTopics():boolean {
        // registers=3, insnsUnits=48, instructions=29, tries=2
        // const-string: "FirebaseMessaging"
        // const-string: "topic sync succeeded"
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->store:com.google.firebase.messaging.TopicsStore
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->store:com.google.firebase.messaging.TopicsStore
        // invoke: com.google.firebase.messaging.TopicsStore.getNextTopicOperation():com.google.firebase.messaging.TopicOperation
        // invoke: com.google.firebase.messaging.TopicsSubscriber.isDebugLogEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSubscriber.performTopicOperation(com.google.firebase.messaging.TopicOperation):boolean
        // invoke: com.google.firebase.messaging.TopicsStore.removeTopicOperation(com.google.firebase.messaging.TopicOperation):boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.markCompletePendingOperation(com.google.firebase.messaging.TopicOperation):void
    }
    syncWithDelaySecondsInternal(long):void {
        // registers=13, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.firebase.messaging.TopicsSyncTask
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->MAX_DELAY_SEC:long
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSubscriber->metadata:com.google.firebase.messaging.Metadata
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.firebase.messaging.TopicsSyncTask.<init>(com.google.firebase.messaging.TopicsSubscriber, android.content.Context, com.google.firebase.messaging.Metadata, long):void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.scheduleSyncTaskWithDelaySeconds(java.lang.Runnable, long):void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.setSyncScheduledOrRunning(boolean):void
    }
    unsubscribeFromTopic(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.messaging.TopicOperation.unsubscribe(java.lang.String):com.google.firebase.messaging.TopicOperation
        // invoke: com.google.firebase.messaging.TopicsSubscriber.scheduleTopicOperation(com.google.firebase.messaging.TopicOperation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.TopicsSubscriber.startTopicsSyncIfNecessary():void
    }
}
