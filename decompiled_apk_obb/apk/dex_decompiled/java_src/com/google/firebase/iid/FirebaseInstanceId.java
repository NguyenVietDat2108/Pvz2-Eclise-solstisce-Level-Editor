package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes.dex
public class FirebaseInstanceId {
    private static final java.util.regex.Pattern API_KEY_FORMAT;
    private static final long MAX_DELAY_SEC;
    private static com.google.firebase.iid.Store store;
    static java.util.concurrent.ScheduledExecutorService syncExecutor;
    private final com.google.firebase.FirebaseApp app;
    final java.util.concurrent.Executor fileIoExecutor;
    private final com.google.firebase.installations.FirebaseInstallationsApi firebaseInstallations;
    private final com.google.firebase.iid.Metadata metadata;
    private final java.util.List newTokenListeners;
    private final com.google.firebase.iid.RequestDeduplicator requestDeduplicator;
    private final com.google.firebase.iid.GmsRpc rpc;
    private boolean syncScheduledOrRunning;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "\\AA[\\w-]{38}\\z"
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->MAX_DELAY_SEC:long
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->API_KEY_FORMAT:java.util.regex.Pattern
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    <init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.Metadata, java.util.concurrent.Executor, java.util.concurrent.Executor, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void {
        // registers=15, insnsUnits=78, instructions=43, tries=2
        // const-string: "FirebaseInstanceId failed to initialize, FirebaseApp is missing project ID"
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: com.google.firebase.iid.Store
        // type-ref: com.google.firebase.iid.GmsRpc
        // type-ref: com.google.firebase.iid.RequestDeduplicator
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncScheduledOrRunning:boolean
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->newTokenListeners:java.util.List
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->metadata:com.google.firebase.iid.Metadata
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->rpc:com.google.firebase.iid.GmsRpc
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->fileIoExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->requestDeduplicator:com.google.firebase.iid.RequestDeduplicator
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->firebaseInstallations:com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.iid.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.iid.Store.<init>(android.content.Context):void
        // invoke: com.google.firebase.iid.GmsRpc.<init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.Metadata, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void
        // invoke: com.google.firebase.iid.RequestDeduplicator.<init>(java.util.concurrent.Executor):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    <init>(com.google.firebase.FirebaseApp, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void {
        // registers=13, insnsUnits=26, instructions=15, tries=0
        // type-ref: com.google.firebase.iid.Metadata
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.iid.Metadata.<init>(android.content.Context):void
        // invoke: com.google.firebase.iid.FirebaseIidExecutors.newCachedSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.iid.FirebaseIidExecutors.newCachedSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.iid.FirebaseInstanceId.<init>(com.google.firebase.FirebaseApp, com.google.firebase.iid.Metadata, java.util.concurrent.Executor, java.util.concurrent.Executor, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider, com.google.firebase.installations.FirebaseInstallationsApi):void
    }
    private awaitTask(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=5, insnsUnits=57, instructions=30, tries=1
        // const-string: "SERVICE_NOT_AVAILABLE"
        // const-string: "INSTANCE_ID_RESET"
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.IOException
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.resetStorage():void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
    }
    private static awaitTaskAllowOnMainThread(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=5, insnsUnits=33, instructions=15, tries=0
        // const-string: "Task must not be null"
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$2
        // field-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$1->$instance:java.util.concurrent.Executor
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId$$Lambda$2.<init>(java.util.concurrent.CountDownLatch):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getResultOrThrowException(com.google.android.gms.tasks.Task):java.lang.Object
    }
    private static checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void {
        // registers=3, insnsUnits=74, instructions=35, tries=0
        // const-string: "Please set your project ID. A valid Firebase project ID is required to communicate with Firebase server APIs: It identifies your project with Google."
        // const-string: "Please set your Application ID. A valid Firebase App ID is required to communicate with Firebase server APIs: It identifies your application with Firebase."
        // const-string: "Please set a valid API key. A Firebase API key is required to communicate with Firebase server APIs: It authenticates your project with Google."
        // const-string: "Please set your Application ID. A valid Firebase App ID is required to communicate with Firebase server APIs: It identifies your application with Firebase.Please refer to https://firebase.google.com/support/privacy/init-options."
        // const-string: "Please set a valid API key. A Firebase API key is required to communicate with Firebase server APIs: It authenticates your project with Google.Please refer to https://firebase.google.com/support/privacy/init-options."
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getProjectId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApiKey():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.isValidAppIdFormat(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApiKey():java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.isValidApiKeyFormat(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public static clearInstancesForTest():void {
        // registers=2, insnsUnits=20, instructions=13, tries=1
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // invoke: java.util.concurrent.ScheduledExecutorService.shutdownNow():java.util.List
    }
    public static getInstance():com.google.firebase.iid.FirebaseInstanceId {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getInstance(com.google.firebase.FirebaseApp):com.google.firebase.iid.FirebaseInstanceId
    }
    public static getInstance(com.google.firebase.FirebaseApp):com.google.firebase.iid.FirebaseInstanceId {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "Firebase Instance ID component is not present"
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getInstanceId(java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->fileIoExecutor:java.util.concurrent.Executor
        // invoke: com.google.firebase.iid.FirebaseInstanceId.rationaliseScope(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId$$Lambda$0.<init>(com.google.firebase.iid.FirebaseInstanceId, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    private static getResultOrThrowException(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=2, insnsUnits=49, instructions=25, tries=0
        // const-string: "Firebase Installations getId Task has timed out."
        // const-string: "Task is already canceled"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalThreadStateException
        // type-ref: java.util.concurrent.CancellationException
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalThreadStateException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
    }
    private getSubtype():java.lang.String {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "[DEFAULT]"
        // const-string: ""
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseApp.getPersistenceKey():java.lang.String
    }
    static isDebugLogEnabled():boolean {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // const-string: "FirebaseInstanceId"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    static isValidApiKeyFormat(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->API_KEY_FORMAT:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
    static isValidAppIdFormat(java.lang.String):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ":"
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    static final lambda$awaitTaskAllowOnMainThread$4$FirebaseInstanceId(java.util.concurrent.CountDownLatch, com.google.android.gms.tasks.Task):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    private static rationaliseScope(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=27, instructions=15, tries=0
        // const-string: "fcm"
        // const-string: "gcm"
        // const-string: "*"
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    private startSyncIfNecessary():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getTokenWithoutTriggeringSync():com.google.firebase.iid.Store$Token
        // invoke: com.google.firebase.iid.FirebaseInstanceId.tokenNeedsRefresh(com.google.firebase.iid.Store$Token):boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.startSync():void
    }
    addNewTokenListener(com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->newTokenListeners:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    blockingGetMasterToken():java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "*"
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getToken(java.lang.String, java.lang.String):java.lang.String
    }
    public deleteInstanceId():void {
        // registers=3, insnsUnits=36, instructions=17, tries=0
        // const-string: "MAIN_THREAD"
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->firebaseInstallations:com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.firebase.installations.FirebaseInstallationsApi.delete():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId.awaitTask(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.iid.FirebaseInstanceId.resetStorage():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public deleteToken(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "MAIN_THREAD"
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->rpc:com.google.firebase.iid.GmsRpc
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.firebase.iid.FirebaseInstanceId.rationaliseScope(java.lang.String):java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getIdWithoutTriggeringSync():java.lang.String
        // invoke: com.google.firebase.iid.GmsRpc.deleteToken(java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId.awaitTask(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getSubtype():java.lang.String
        // invoke: com.google.firebase.iid.Store.deleteToken(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    enqueueTaskWithDelaySeconds(java.lang.Runnable, long):void {
        // registers=8, insnsUnits=34, instructions=19, tries=1
        // const-string: "FirebaseInstanceId"
        // type-ref: com.google.firebase.iid.FirebaseInstanceId
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncExecutor:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    getApp():com.google.firebase.FirebaseApp {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
    }
    public getCreationTime():long {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getPersistenceKey():java.lang.String
        // invoke: com.google.firebase.iid.Store.getCreationTime(java.lang.String):long
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.startSyncIfNecessary():void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getIdWithoutTriggeringSync():java.lang.String
    }
    getIdWithoutTriggeringSync():java.lang.String {
        // registers=3, insnsUnits=31, instructions=16, tries=1
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->firebaseInstallations:com.google.firebase.installations.FirebaseInstallationsApi
        // invoke: com.google.firebase.FirebaseApp.getPersistenceKey():java.lang.String
        // invoke: com.google.firebase.iid.Store.setCreationTime(java.lang.String):long
        // invoke: com.google.firebase.installations.FirebaseInstallationsApi.getId():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId.awaitTaskAllowOnMainThread(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    public getInstanceId():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "*"
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.iid.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getInstanceId(java.lang.String, java.lang.String):com.google.android.gms.tasks.Task
    }
    public getToken():java.lang.String {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getTokenWithoutTriggeringSync():com.google.firebase.iid.Store$Token
        // invoke: com.google.firebase.iid.FirebaseInstanceId.tokenNeedsRefresh(com.google.firebase.iid.Store$Token):boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.startSync():void
        // invoke: com.google.firebase.iid.Store$Token.getTokenOrNull(com.google.firebase.iid.Store$Token):java.lang.String
    }
    public getToken(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // const-string: "MAIN_THREAD"
        // type-ref: com.google.firebase.iid.InstanceIdResult
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.FirebaseInstanceId.checkRequiredFirebaseOptions(com.google.firebase.FirebaseApp):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getInstanceId(java.lang.String, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId.awaitTask(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.iid.InstanceIdResult.getToken():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    getTokenWithoutTriggeringSync():com.google.firebase.iid.Store$Token {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "*"
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->app:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.iid.Metadata.getDefaultSenderId(com.google.firebase.FirebaseApp):java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getTokenWithoutTriggeringSync(java.lang.String, java.lang.String):com.google.firebase.iid.Store$Token
    }
    getTokenWithoutTriggeringSync(java.lang.String, java.lang.String):com.google.firebase.iid.Store$Token {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getSubtype():java.lang.String
        // invoke: com.google.firebase.iid.Store.getToken(java.lang.String, java.lang.String, java.lang.String):com.google.firebase.iid.Store$Token
    }
    public isFcmAutoInitEnabled():boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "FirebaseMessaging version not supported. Update to latest version."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isGmsCorePresent():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->metadata:com.google.firebase.iid.Metadata
        // invoke: com.google.firebase.iid.Metadata.isGmscorePresent():boolean
    }
    final lambda$getInstanceId$0$FirebaseInstanceId(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=28, instructions=15, tries=0
        // type-ref: com.google.firebase.iid.InstanceIdResultImpl
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->metadata:com.google.firebase.iid.Metadata
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getSubtype():java.lang.String
        // invoke: com.google.firebase.iid.Metadata.getAppVersionCode():java.lang.String
        // invoke: com.google.firebase.iid.Store.saveToken(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.iid.InstanceIdResultImpl.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    final lambda$getInstanceId$1$FirebaseInstanceId(com.google.firebase.iid.Store$Token, com.google.firebase.iid.InstanceIdResult):void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener
        // field-ref: com.google.firebase.iid.Store$Token->token:java.lang.String
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->newTokenListeners:java.util.List
        // invoke: com.google.firebase.iid.InstanceIdResult.getToken():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener.onNewToken(java.lang.String):void
    }
    final lambda$getInstanceId$2$FirebaseInstanceId(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.iid.Store$Token):com.google.android.gms.tasks.Task {
        // registers=8, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$4
        // type-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$6
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->rpc:com.google.firebase.iid.GmsRpc
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->fileIoExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$5->$instance:java.util.concurrent.Executor
        // invoke: com.google.firebase.iid.GmsRpc.getToken(java.lang.String, java.lang.String, java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId$$Lambda$4.<init>(com.google.firebase.iid.FirebaseInstanceId, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId$$Lambda$6.<init>(com.google.firebase.iid.FirebaseInstanceId, com.google.firebase.iid.Store$Token):void
        // invoke: com.google.android.gms.tasks.Task.addOnSuccessListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task
    }
    final lambda$getInstanceId$3$FirebaseInstanceId(java.lang.String, java.lang.String, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=42, instructions=23, tries=0
        // type-ref: com.google.firebase.iid.InstanceIdResultImpl
        // type-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$3
        // field-ref: com.google.firebase.iid.Store$Token->token:java.lang.String
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->requestDeduplicator:com.google.firebase.iid.RequestDeduplicator
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getIdWithoutTriggeringSync():java.lang.String
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getTokenWithoutTriggeringSync(java.lang.String, java.lang.String):com.google.firebase.iid.Store$Token
        // invoke: com.google.firebase.iid.FirebaseInstanceId.tokenNeedsRefresh(com.google.firebase.iid.Store$Token):boolean
        // invoke: com.google.firebase.iid.InstanceIdResultImpl.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId$$Lambda$3.<init>(com.google.firebase.iid.FirebaseInstanceId, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.iid.Store$Token):void
        // invoke: com.google.firebase.iid.RequestDeduplicator.getOrStartGetTokenRequest(java.lang.String, java.lang.String, com.google.firebase.iid.RequestDeduplicator$GetTokenRequest):com.google.android.gms.tasks.Task
    }
    resetStorage():void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->store:com.google.firebase.iid.Store
        // invoke: com.google.firebase.iid.Store.deleteAll():void
    }
    public setFcmAutoInitEnabled(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "FirebaseMessaging version not supported. Update to latest version."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    setSyncScheduledOrRunning(boolean):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncScheduledOrRunning:boolean
    }
    startSync():void {
        // registers=3, insnsUnits=17, instructions=12, tries=1
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncScheduledOrRunning:boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.syncWithDelaySecondsInternal(long):void
    }
    syncWithDelaySecondsInternal(long):void {
        // registers=7, insnsUnits=31, instructions=18, tries=1
        // type-ref: com.google.firebase.iid.SyncTask
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->MAX_DELAY_SEC:long
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->syncScheduledOrRunning:boolean
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.firebase.iid.SyncTask.<init>(com.google.firebase.iid.FirebaseInstanceId, long):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.enqueueTaskWithDelaySeconds(java.lang.Runnable, long):void
    }
    tokenNeedsRefresh(com.google.firebase.iid.Store$Token):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId->metadata:com.google.firebase.iid.Metadata
        // invoke: com.google.firebase.iid.Metadata.getAppVersionCode():java.lang.String
        // invoke: com.google.firebase.iid.Store$Token.needsRefresh(java.lang.String):boolean
    }
}
