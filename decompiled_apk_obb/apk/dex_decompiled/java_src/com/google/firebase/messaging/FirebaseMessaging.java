package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class FirebaseMessaging {
    public static final java.lang.String INSTANCE_ID_SCOPE;
    private static final long MAX_DELAY_SEC;
    private static com.google.firebase.messaging.Store store;
    static java.util.concurrent.ScheduledExecutorService syncExecutor;
    static com.google.android.datatransport.TransportFactory transportFactory;
    private final com.google.firebase.messaging.FirebaseMessaging$AutoInit autoInit;
    private final android.content.Context context;
    private final java.util.concurrent.Executor fileIoExecutor;
    private final com.google.firebase.FirebaseApp firebaseApp;
    private final com.google.firebase.installations.FirebaseInstallationsApi fis;
    private final com.google.firebase.messaging.GmsRpc gmsRpc;
    private final com.google.firebase.iid.internal.FirebaseInstanceIdInternal iid;
    private final android.app.Application$ActivityLifecycleCallbacks lifecycleCallbacks;
    private final com.google.firebase.messaging.Metadata metadata;
    private final com.google.firebase.messaging.RequestDeduplicator requestDeduplicator;
    private boolean syncScheduledOrRunning;
    private final java.util.concurrent.Executor taskExecutor;
    private final com.google.android.gms.tasks.Task topicsSubscriberTask;

    public static $r8$lambda$iw3kunv9-hQO8R-88V1J4aIyLI8(com.google.firebase.messaging.FirebaseMessaging, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.FirebaseMessaging.invokeOnTokenRefresh(java.lang.String):void
    }
    static -$$Nest$fgetfirebaseApp(com.google.firebase.messaging.FirebaseMessaging):com.google.firebase.FirebaseApp {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
    }
    static -$$Nest$mstartSyncIfNecessary(com.google.firebase.messaging.FirebaseMessaging):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.FirebaseMessaging.startSyncIfNecessary():void
    }
    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->MAX_DELAY_SEC:long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
    }
    <init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.internal.FirebaseInstanceIdInternal, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi, com.google.android.datatransport.TransportFactory, com.google.firebase.events.Subscriber):void {
        // registers=17, insnsUnits=22, instructions=14, tries=0
        // type-ref: com.google.firebase.messaging.Metadata
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.messaging.Metadata.<init>(android.content.Context):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.<init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.internal.FirebaseInstanceIdInternal, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi, com.google.android.datatransport.TransportFactory, com.google.firebase.events.Subscriber, com.google.firebase.messaging.Metadata):void
    }
    <init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.internal.FirebaseInstanceIdInternal, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi, com.google.android.datatransport.TransportFactory, com.google.firebase.events.Subscriber, com.google.firebase.messaging.Metadata):void {
        // registers=19, insnsUnits=33, instructions=20, tries=0
        // type-ref: com.google.firebase.messaging.GmsRpc
        // invoke: com.google.firebase.messaging.GmsRpc.<init>(com.google.firebase.FirebaseApp, com.google.firebase.messaging.Metadata, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void
        // invoke: com.google.firebase.messaging.FcmExecutors.newTaskExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.messaging.FcmExecutors.newInitExecutor():java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.firebase.messaging.FirebaseMessaging.<init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.internal.FirebaseInstanceIdInternal, com.google.firebase.installations.FirebaseInstallationsApi, com.google.android.datatransport.TransportFactory, com.google.firebase.events.Subscriber, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.GmsRpc, java.util.concurrent.Executor, java.util.concurrent.Executor):void
    }
    <init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.internal.FirebaseInstanceIdInternal, com.google.firebase.installations.FirebaseInstallationsApi, com.google.android.datatransport.TransportFactory, com.google.firebase.events.Subscriber, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.GmsRpc, java.util.concurrent.Executor, java.util.concurrent.Executor):void {
        // registers=11, insnsUnits=149, instructions=67, tries=0
        // const-string: "Context "
        // const-string: " was not an application, can't register for lifecycle callbacks. Some notification events may be dropped as a result."
        // const-string: "FirebaseMessaging"
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$AutoInit
        // type-ref: com.google.firebase.messaging.FcmLifecycleCallbacks
        // type-ref: com.google.firebase.messaging.RequestDeduplicator
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda4
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda6
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda0
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda7
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncScheduledOrRunning:boolean
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->transportFactory:com.google.android.datatransport.TransportFactory
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->iid:com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->fis:com.google.firebase.installations.FirebaseInstallationsApi
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->autoInit:com.google.firebase.messaging.FirebaseMessaging$AutoInit
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->lifecycleCallbacks:android.app.Application$ActivityLifecycleCallbacks
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->metadata:com.google.firebase.messaging.Metadata
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->taskExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->gmsRpc:com.google.firebase.messaging.GmsRpc
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->requestDeduplicator:com.google.firebase.messaging.RequestDeduplicator
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->fileIoExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->topicsSubscriberTask:com.google.android.gms.tasks.Task
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.<init>(com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.events.Subscriber):void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.messaging.FcmLifecycleCallbacks.<init>():void
        // invoke: com.google.firebase.messaging.RequestDeduplicator.<init>(java.util.concurrent.Executor):void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda4.<init>(com.google.firebase.messaging.FirebaseMessaging):void
        // invoke: com.google.firebase.iid.internal.FirebaseInstanceIdInternal.addNewTokenListener(com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda6.<init>(com.google.firebase.messaging.FirebaseMessaging):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.firebase.messaging.FcmExecutors.newTopicsSyncExecutor():java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.firebase.messaging.TopicsSubscriber.createInstance(com.google.firebase.messaging.FirebaseMessaging, com.google.firebase.messaging.Metadata, com.google.firebase.messaging.GmsRpc, android.content.Context, java.util.concurrent.ScheduledExecutorService):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.FirebaseMessaging):void
        // invoke: com.google.android.gms.tasks.Task.addOnSuccessListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda7.<init>(com.google.firebase.messaging.FirebaseMessaging):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public static getInstance():com.google.firebase.messaging.FirebaseMessaging {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getInstance(com.google.firebase.FirebaseApp):com.google.firebase.messaging.FirebaseMessaging
    }
    static getInstance(com.google.firebase.FirebaseApp):com.google.firebase.messaging.FirebaseMessaging {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // const-string: "Firebase Messaging component is not present"
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static getStore(android.content.Context):com.google.firebase.messaging.Store {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // type-ref: com.google.firebase.messaging.Store
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->store:com.google.firebase.messaging.Store
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->store:com.google.firebase.messaging.Store
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->store:com.google.firebase.messaging.Store
        // invoke: com.google.firebase.messaging.Store.<init>(android.content.Context):void
    }
    private getSubtype():java.lang.String {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "[DEFAULT]"
        // const-string: ""
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseApp.getPersistenceKey():java.lang.String
    }
    public static getTransportFactory():com.google.android.datatransport.TransportFactory {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->transportFactory:com.google.android.datatransport.TransportFactory
    }
    private invokeOnTokenRefresh(java.lang.String):void {
        // registers=6, insnsUnits=77, instructions=37, tries=0
        // const-string: "[DEFAULT]"
        // const-string: "FirebaseMessaging"
        // const-string: "Invoking onNewToken for app: "
        // const-string: "com.google.firebase.messaging.NEW_TOKEN"
        // const-string: "token"
        // type-ref: java.lang.String
        // type-ref: android.content.Intent
        // type-ref: com.google.firebase.messaging.FcmBroadcastProcessor
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.<init>(android.content.Context):void
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.process(android.content.Intent):com.google.android.gms.tasks.Task
    }
    static lambda$subscribeToTopic$6(java.lang.String, com.google.firebase.messaging.TopicsSubscriber):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.TopicsSubscriber.subscribeToTopic(java.lang.String):com.google.android.gms.tasks.Task
    }
    static lambda$unsubscribeFromTopic$7(java.lang.String, com.google.firebase.messaging.TopicsSubscriber):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.TopicsSubscriber.unsubscribeFromTopic(java.lang.String):com.google.android.gms.tasks.Task
    }
    private startSync():void {
        // registers=3, insnsUnits=17, instructions=12, tries=1
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncScheduledOrRunning:boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.syncWithDelaySecondsInternal(long):void
    }
    private startSyncIfNecessary():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->iid:com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // invoke: com.google.firebase.iid.internal.FirebaseInstanceIdInternal.getToken():java.lang.String
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getTokenWithoutTriggeringSync():com.google.firebase.messaging.Store$Token
        // invoke: com.google.firebase.messaging.FirebaseMessaging.tokenNeedsRefresh(com.google.firebase.messaging.Store$Token):boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.startSync():void
    }
    blockingGetToken():java.lang.String {
        // registers=5, insnsUnits=70, instructions=39, tries=2
        // type-ref: java.lang.String
        // type-ref: java.io.IOException
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda5
        // type-ref: java.lang.String
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->iid:com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // field-ref: com.google.firebase.messaging.Store$Token->token:java.lang.String
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->requestDeduplicator:com.google.firebase.messaging.RequestDeduplicator
        // invoke: com.google.firebase.iid.internal.FirebaseInstanceIdInternal.getTokenTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getTokenWithoutTriggeringSync():com.google.firebase.messaging.Store$Token
        // invoke: com.google.firebase.messaging.FirebaseMessaging.tokenNeedsRefresh(com.google.firebase.messaging.Store$Token):boolean
        // invoke: com.google.firebase.messaging.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda5.<init>(com.google.firebase.messaging.FirebaseMessaging, java.lang.String, com.google.firebase.messaging.Store$Token):void
        // invoke: com.google.firebase.messaging.RequestDeduplicator.getOrStartGetTokenRequest(java.lang.String, com.google.firebase.messaging.RequestDeduplicator$GetTokenRequest):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    public deleteToken():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=58, instructions=28, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda8
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda9
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->iid:com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->fileIoExecutor:java.util.concurrent.Executor
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda8.<init>(com.google.firebase.messaging.FirebaseMessaging, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getTokenWithoutTriggeringSync():com.google.firebase.messaging.Store$Token
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.messaging.FcmExecutors.newNetworkIOExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda9.<init>(com.google.firebase.messaging.FirebaseMessaging, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public deliveryMetricsExportToBigQueryEnabled():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.MessagingAnalytics.deliveryMetricsExportToBigQueryEnabled():boolean
    }
    enqueueTaskWithDelaySeconds(java.lang.Runnable, long):void {
        // registers=8, insnsUnits=34, instructions=19, tries=1
        // const-string: "TAG"
        // type-ref: com.google.firebase.messaging.FirebaseMessaging
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
    }
    public getToken():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda10
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->iid:com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->fileIoExecutor:java.util.concurrent.Executor
        // invoke: com.google.firebase.iid.internal.FirebaseInstanceIdInternal.getTokenTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda10.<init>(com.google.firebase.messaging.FirebaseMessaging, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    getTokenWithoutTriggeringSync():com.google.firebase.messaging.Store$Token {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getStore(android.content.Context):com.google.firebase.messaging.Store
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getSubtype():java.lang.String
        // invoke: com.google.firebase.messaging.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.messaging.Store.getToken(java.lang.String, java.lang.String):com.google.firebase.messaging.Store$Token
    }
    public isAutoInitEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->autoInit:com.google.firebase.messaging.FirebaseMessaging$AutoInit
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.isEnabled():boolean
    }
    isGmsCorePresent():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->metadata:com.google.firebase.messaging.Metadata
        // invoke: com.google.firebase.messaging.Metadata.isGmscorePresent():boolean
    }
    public isNotificationDelegationEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.isProxyNotificationEnabled(android.content.Context):boolean
    }
    lambda$blockingGetToken$8$com-google-firebase-messaging-FirebaseMessaging(java.lang.String, com.google.firebase.messaging.Store$Token, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=7, insnsUnits=37, instructions=18, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->metadata:com.google.firebase.messaging.Metadata
        // field-ref: com.google.firebase.messaging.Store$Token->token:java.lang.String
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getStore(android.content.Context):com.google.firebase.messaging.Store
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getSubtype():java.lang.String
        // invoke: com.google.firebase.messaging.Metadata.getAppVersionCode():java.lang.String
        // invoke: com.google.firebase.messaging.Store.saveToken(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.invokeOnTokenRefresh(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    lambda$blockingGetToken$9$com-google-firebase-messaging-FirebaseMessaging(java.lang.String, com.google.firebase.messaging.Store$Token):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda1
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->gmsRpc:com.google.firebase.messaging.GmsRpc
        // field-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda11->INSTANCE:com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda11
        // invoke: com.google.firebase.messaging.GmsRpc.getToken():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda1.<init>(com.google.firebase.messaging.FirebaseMessaging, java.lang.String, com.google.firebase.messaging.Store$Token):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    lambda$deleteToken$4$com-google-firebase-messaging-FirebaseMessaging(com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=5, insnsUnits=23, instructions=12, tries=1
        // const-string: "FCM"
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->iid:com.google.firebase.iid.internal.FirebaseInstanceIdInternal
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.messaging.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.iid.internal.FirebaseInstanceIdInternal.deleteToken(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    lambda$deleteToken$5$com-google-firebase-messaging-FirebaseMessaging(com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=5, insnsUnits=38, instructions=19, tries=1
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->gmsRpc:com.google.firebase.messaging.GmsRpc
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.messaging.GmsRpc.deleteToken():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getStore(android.content.Context):com.google.firebase.messaging.Store
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getSubtype():java.lang.String
        // invoke: com.google.firebase.messaging.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.messaging.Store.deleteToken(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    lambda$getToken$3$com-google-firebase-messaging-FirebaseMessaging(com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // invoke: com.google.firebase.messaging.FirebaseMessaging.blockingGetToken():java.lang.String
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    lambda$new$0$com-google-firebase-messaging-FirebaseMessaging():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.firebase.messaging.FirebaseMessaging.isAutoInitEnabled():boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.startSyncIfNecessary():void
    }
    lambda$new$1$com-google-firebase-messaging-FirebaseMessaging(com.google.firebase.messaging.TopicsSubscriber):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.firebase.messaging.FirebaseMessaging.isAutoInitEnabled():boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.startTopicsSyncIfNecessary():void
    }
    lambda$new$2$com-google-firebase-messaging-FirebaseMessaging():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.initialize(android.content.Context):void
    }
    public send(com.google.firebase.messaging.RemoteMessage):void {
        // registers=8, insnsUnits=73, instructions=35, tries=0
        // const-string: "com.google.android.gcm.intent.SEND"
        // const-string: "com.google.example.invalidpackage"
        // const-string: "app"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gtalkservice.permission.GTALK_SERVICE"
        // const-string: "Missing 'to'"
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // invoke: com.google.firebase.messaging.RemoteMessage.getTo():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.firebase.messaging.RemoteMessage.populateSendMessageIntent(android.content.Intent):void
        // invoke: android.content.Context.sendOrderedBroadcast(android.content.Intent, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setAutoInitEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->autoInit:com.google.firebase.messaging.FirebaseMessaging$AutoInit
        // invoke: com.google.firebase.messaging.FirebaseMessaging$AutoInit.setEnabled(boolean):void
    }
    public setDeliveryMetricsExportToBigQuery(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.MessagingAnalytics.setDeliveryMetricsExportToBigQuery(boolean):void
    }
    public setNotificationDelegationEnabled(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->fileIoExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->context:android.content.Context
        // invoke: com.google.firebase.messaging.ProxyNotificationInitializer.setEnableProxyNotification(java.util.concurrent.Executor, android.content.Context, boolean):com.google.android.gms.tasks.Task
    }
    setSyncScheduledOrRunning(boolean):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncScheduledOrRunning:boolean
    }
    public subscribeToTopic(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda2
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->topicsSubscriberTask:com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda2.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    syncWithDelaySecondsInternal(long):void {
        // registers=7, insnsUnits=31, instructions=18, tries=1
        // type-ref: com.google.firebase.messaging.SyncTask
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->MAX_DELAY_SEC:long
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->syncScheduledOrRunning:boolean
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.firebase.messaging.SyncTask.<init>(com.google.firebase.messaging.FirebaseMessaging, long):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.enqueueTaskWithDelaySeconds(java.lang.Runnable, long):void
    }
    tokenNeedsRefresh(com.google.firebase.messaging.Store$Token):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->metadata:com.google.firebase.messaging.Metadata
        // invoke: com.google.firebase.messaging.Metadata.getAppVersionCode():java.lang.String
        // invoke: com.google.firebase.messaging.Store$Token.needsRefresh(java.lang.String):boolean
    }
    public unsubscribeFromTopic(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda3
        // field-ref: com.google.firebase.messaging.FirebaseMessaging->topicsSubscriberTask:com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FirebaseMessaging$$ExternalSyntheticLambda3.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
}
