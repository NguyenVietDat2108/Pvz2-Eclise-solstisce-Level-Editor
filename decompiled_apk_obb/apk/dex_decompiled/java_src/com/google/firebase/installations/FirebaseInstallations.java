package com.google.firebase.installations;
// SourceFile: FirebaseInstallations.java from classes2.dex
public class FirebaseInstallations implements com.google.firebase.installations.FirebaseInstallationsApi {
    private static final java.lang.String API_KEY_VALIDATION_MSG;
    private static final java.lang.String APP_ID_VALIDATION_MSG;
    private static final java.lang.String AUTH_ERROR_MSG;
    private static final java.lang.String CHIME_FIREBASE_APP_NAME;
    private static final int CORE_POOL_SIZE;
    private static final long KEEP_ALIVE_TIME_IN_SECONDS;
    private static final java.lang.String LOCKFILE_NAME_GENERATE_FID;
    private static final int MAXIMUM_POOL_SIZE;
    private static final java.lang.String PROJECT_ID_VALIDATION_MSG;
    private static final java.util.concurrent.ThreadFactory THREAD_FACTORY;
    private static final java.lang.Object lockGenerateFid;
    private final java.util.concurrent.ExecutorService backgroundExecutor;
    private java.lang.String cachedFid;
    private final com.google.firebase.installations.RandomFidGenerator fidGenerator;
    private java.util.Set fidListeners;
    private final com.google.firebase.FirebaseApp firebaseApp;
    private final com.google.firebase.installations.local.IidStore iidStore;
    private final java.util.List listeners;
    private final java.lang.Object lock;
    private final java.util.concurrent.ExecutorService networkExecutor;
    private final com.google.firebase.installations.local.PersistedInstallation persistedInstallation;
    private final com.google.firebase.installations.remote.FirebaseInstallationServiceClient serviceClient;
    private final com.google.firebase.installations.Utils utils;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.firebase.installations.FirebaseInstallations$1
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lockGenerateFid:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->THREAD_FACTORY:java.util.concurrent.ThreadFactory
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.installations.FirebaseInstallations$1.<init>():void
    }
    <init>(com.google.firebase.FirebaseApp, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider):void {
        // registers=13, insnsUnits=54, instructions=27, tries=0
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.google.firebase.installations.remote.FirebaseInstallationServiceClient
        // type-ref: com.google.firebase.installations.local.PersistedInstallation
        // type-ref: com.google.firebase.installations.local.IidStore
        // type-ref: com.google.firebase.installations.RandomFidGenerator
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.installations.FirebaseInstallations->THREAD_FACTORY:java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.<init>(android.content.Context, com.google.firebase.inject.Provider, com.google.firebase.inject.Provider):void
        // invoke: com.google.firebase.installations.local.PersistedInstallation.<init>(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.installations.Utils.getInstance():com.google.firebase.installations.Utils
        // invoke: com.google.firebase.installations.local.IidStore.<init>(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.installations.RandomFidGenerator.<init>():void
        // invoke: com.google.firebase.installations.FirebaseInstallations.<init>(java.util.concurrent.ExecutorService, com.google.firebase.FirebaseApp, com.google.firebase.installations.remote.FirebaseInstallationServiceClient, com.google.firebase.installations.local.PersistedInstallation, com.google.firebase.installations.Utils, com.google.firebase.installations.local.IidStore, com.google.firebase.installations.RandomFidGenerator):void
    }
    <init>(java.util.concurrent.ExecutorService, com.google.firebase.FirebaseApp, com.google.firebase.installations.remote.FirebaseInstallationServiceClient, com.google.firebase.installations.local.PersistedInstallation, com.google.firebase.installations.Utils, com.google.firebase.installations.local.IidStore, com.google.firebase.installations.RandomFidGenerator):void {
        // registers=18, insnsUnits=70, instructions=37, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lock:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidListeners:java.util.Set
        // field-ref: com.google.firebase.installations.FirebaseInstallations->listeners:java.util.List
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.FirebaseInstallations->serviceClient:com.google.firebase.installations.remote.FirebaseInstallationServiceClient
        // field-ref: com.google.firebase.installations.FirebaseInstallations->persistedInstallation:com.google.firebase.installations.local.PersistedInstallation
        // field-ref: com.google.firebase.installations.FirebaseInstallations->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.FirebaseInstallations->iidStore:com.google.firebase.installations.local.IidStore
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidGenerator:com.google.firebase.installations.RandomFidGenerator
        // field-ref: com.google.firebase.installations.FirebaseInstallations->backgroundExecutor:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.installations.FirebaseInstallations->THREAD_FACTORY:java.util.concurrent.ThreadFactory
        // field-ref: com.google.firebase.installations.FirebaseInstallations->networkExecutor:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
    static access$000(com.google.firebase.installations.FirebaseInstallations):java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidListeners:java.util.Set
    }
    private addGetAuthTokenListener():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.installations.GetAuthTokenListener
        // field-ref: com.google.firebase.installations.FirebaseInstallations->utils:com.google.firebase.installations.Utils
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.installations.GetAuthTokenListener.<init>(com.google.firebase.installations.Utils, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.addStateListeners(com.google.firebase.installations.StateListener):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    private addGetIdListener():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.installations.GetIdListener
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.installations.GetIdListener.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.addStateListeners(com.google.firebase.installations.StateListener):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    private addStateListeners(com.google.firebase.installations.StateListener):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lock:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->listeners:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private deleteFirebaseInstallationId():java.lang.Void {
        // registers=8, insnsUnits=43, instructions=21, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallations->serviceClient:com.google.firebase.installations.remote.FirebaseInstallationServiceClient
        // invoke: com.google.firebase.installations.FirebaseInstallations.updateCacheFid(java.lang.String):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.getMultiProcessSafePrefs():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isRegistered():boolean
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApiKey():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getProjectIdentifier():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.deleteFirebaseInstallation(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withNoGeneratedFid():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.FirebaseInstallations.insertOrUpdatePrefs(com.google.firebase.installations.local.PersistedInstallationEntry):void
    }
    private doNetworkCallIfNecessary(boolean):void {
        // registers=4, insnsUnits=100, instructions=50, tries=1
        // const-string: "Installation ID could not be validated with the Firebase servers (maybe it was deleted). Firebase Installations will need to create a new Installation ID and auth token. Please retry your last request."
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.installations.FirebaseInstallations->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->BAD_CONFIG:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: com.google.firebase.installations.FirebaseInstallations.getMultiProcessSafePrefs():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isErrored():boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isUnregistered():boolean
        // invoke: com.google.firebase.installations.Utils.isAuthTokenExpired(com.google.firebase.installations.local.PersistedInstallationEntry):boolean
        // invoke: com.google.firebase.installations.FirebaseInstallations.fetchAuthTokenFromServer(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.FirebaseInstallations.registerFidWithServer(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.FirebaseInstallations.insertOrUpdatePrefs(com.google.firebase.installations.local.PersistedInstallationEntry):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.updateFidListener(com.google.firebase.installations.local.PersistedInstallationEntry, com.google.firebase.installations.local.PersistedInstallationEntry):void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isRegistered():boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.updateCacheFid(java.lang.String):void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isErrored():boolean
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.triggerOnException(java.lang.Exception):void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isNotGenerated():boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.triggerOnException(java.lang.Exception):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.triggerOnStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.triggerOnException(java.lang.Exception):void
    }
    private final doRegistrationOrRefresh(boolean):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$VZq1h0TBcWNH8Y5yY86ujrFFyLo
        // field-ref: com.google.firebase.installations.FirebaseInstallations->networkExecutor:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.installations.FirebaseInstallations.getPrefsWithGeneratedIdMultiProcessSafe():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withClearedAuthToken():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.FirebaseInstallations.triggerOnStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):void
        // invoke: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$VZq1h0TBcWNH8Y5yY86ujrFFyLo.<init>(com.google.firebase.installations.FirebaseInstallations, boolean):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private fetchAuthTokenFromServer(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=8, insnsUnits=89, instructions=48, tries=0
        // const-string: "Firebase Installations Service is unavailable. Please try again later."
        // const-string: "BAD CONFIG"
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.FirebaseInstallations->serviceClient:com.google.firebase.installations.remote.FirebaseInstallationServiceClient
        // field-ref: com.google.firebase.installations.FirebaseInstallations$3->$SwitchMap$com$google$firebase$installations$remote$TokenResult$ResponseCode:int[]
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallations->utils:com.google.firebase.installations.Utils
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApiKey():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getProjectIdentifier():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.generateAuthToken(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.remote.TokenResult.getResponseCode():com.google.firebase.installations.remote.TokenResult$ResponseCode
        // invoke: com.google.firebase.installations.remote.TokenResult$ResponseCode.ordinal():int
        // invoke: com.google.firebase.installations.FirebaseInstallations.updateCacheFid(java.lang.String):void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withNoGeneratedFid():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.remote.TokenResult.getToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.TokenResult.getTokenExpirationTimestamp():long
        // invoke: com.google.firebase.installations.Utils.currentTimeInSecs():long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withAuthToken(java.lang.String, long, long):com.google.firebase.installations.local.PersistedInstallationEntry
    }
    private getCacheFid():java.lang.String {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.installations.FirebaseInstallations->cachedFid:java.lang.String
    }
    public static getInstance():com.google.firebase.installations.FirebaseInstallations {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.installations.FirebaseInstallations.getInstance(com.google.firebase.FirebaseApp):com.google.firebase.installations.FirebaseInstallations
    }
    public static getInstance(com.google.firebase.FirebaseApp):com.google.firebase.installations.FirebaseInstallations {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "Null is not a valid value of FirebaseApp."
        // type-ref: com.google.firebase.installations.FirebaseInstallationsApi
        // type-ref: com.google.firebase.installations.FirebaseInstallations
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
    }
    private getMultiProcessSafePrefs():com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=4, insnsUnits=38, instructions=22, tries=3
        // const-string: "generatefid.lock"
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lockGenerateFid:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.FirebaseInstallations->persistedInstallation:com.google.firebase.installations.local.PersistedInstallation
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.installations.CrossProcessLock.acquire(android.content.Context, java.lang.String):com.google.firebase.installations.CrossProcessLock
        // invoke: com.google.firebase.installations.local.PersistedInstallation.readPersistedInstallationEntryValue():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.CrossProcessLock.releaseAndClose():void
        // invoke: com.google.firebase.installations.CrossProcessLock.releaseAndClose():void
    }
    private getPrefsWithGeneratedIdMultiProcessSafe():com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=6, insnsUnits=58, instructions=32, tries=3
        // const-string: "generatefid.lock"
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lockGenerateFid:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.FirebaseInstallations->persistedInstallation:com.google.firebase.installations.local.PersistedInstallation
        // field-ref: com.google.firebase.installations.FirebaseInstallations->persistedInstallation:com.google.firebase.installations.local.PersistedInstallation
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.installations.CrossProcessLock.acquire(android.content.Context, java.lang.String):com.google.firebase.installations.CrossProcessLock
        // invoke: com.google.firebase.installations.local.PersistedInstallation.readPersistedInstallationEntryValue():com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isNotGenerated():boolean
        // invoke: com.google.firebase.installations.FirebaseInstallations.readExistingIidOrCreateFid(com.google.firebase.installations.local.PersistedInstallationEntry):java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withUnregisteredFid(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.local.PersistedInstallation.insertOrUpdatePersistedInstallationEntry(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.CrossProcessLock.releaseAndClose():void
        // invoke: com.google.firebase.installations.CrossProcessLock.releaseAndClose():void
    }
    private insertOrUpdatePrefs(com.google.firebase.installations.local.PersistedInstallationEntry):void {
        // registers=5, insnsUnits=37, instructions=21, tries=3
        // const-string: "generatefid.lock"
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lockGenerateFid:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.FirebaseInstallations->persistedInstallation:com.google.firebase.installations.local.PersistedInstallation
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.installations.CrossProcessLock.acquire(android.content.Context, java.lang.String):com.google.firebase.installations.CrossProcessLock
        // invoke: com.google.firebase.installations.local.PersistedInstallation.insertOrUpdatePersistedInstallationEntry(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.CrossProcessLock.releaseAndClose():void
        // invoke: com.google.firebase.installations.CrossProcessLock.releaseAndClose():void
    }
    public static lambda$ukIZcZ_XlkiT9OCDxQIhblgD6_Y(com.google.firebase.installations.FirebaseInstallations):java.lang.Void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.installations.FirebaseInstallations.deleteFirebaseInstallationId():java.lang.Void
    }
    private preConditionChecks():void {
        // registers=4, insnsUnits=50, instructions=23, tries=0
        // const-string: "Please set your Application ID. A valid Firebase App ID is required to communicate with Firebase server APIs: It identifies your application with Firebase.Please refer to https://firebase.google.com/support/privacy/init-options."
        // const-string: "Please set your Project ID. A valid Firebase Project ID is required to communicate with Firebase server APIs: It identifies your application with Firebase.Please refer to https://firebase.google.com/support/privacy/init-options."
        // const-string: "Please set a valid API key. A Firebase API key is required to communicate with Firebase server APIs: It authenticates your project with Google.Please refer to https://firebase.google.com/support/privacy/init-options."
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApplicationId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getProjectIdentifier():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApiKey():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApplicationId():java.lang.String
        // invoke: com.google.firebase.installations.Utils.isValidAppIdFormat(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApiKey():java.lang.String
        // invoke: com.google.firebase.installations.Utils.isValidApiKeyFormat(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    private readExistingIidOrCreateFid(com.google.firebase.installations.local.PersistedInstallationEntry):java.lang.String {
        // registers=4, insnsUnits=54, instructions=28, tries=0
        // const-string: "CHIME_ANDROID_SDK"
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidGenerator:com.google.firebase.installations.RandomFidGenerator
        // field-ref: com.google.firebase.installations.FirebaseInstallations->iidStore:com.google.firebase.installations.local.IidStore
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidGenerator:com.google.firebase.installations.RandomFidGenerator
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseApp.isDefaultApp():boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.shouldAttemptMigration():boolean
        // invoke: com.google.firebase.installations.RandomFidGenerator.createRandomFid():java.lang.String
        // invoke: com.google.firebase.installations.local.IidStore.readIid():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.installations.RandomFidGenerator.createRandomFid():java.lang.String
    }
    private registerFidWithServer(com.google.firebase.installations.local.PersistedInstallationEntry):com.google.firebase.installations.local.PersistedInstallationEntry {
        // registers=12, insnsUnits=120, instructions=64, tries=0
        // const-string: "BAD CONFIG"
        // const-string: "Firebase Installations Service is unavailable. Please try again later."
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException
        // field-ref: com.google.firebase.installations.FirebaseInstallations->iidStore:com.google.firebase.installations.local.IidStore
        // field-ref: com.google.firebase.installations.FirebaseInstallations->serviceClient:com.google.firebase.installations.remote.FirebaseInstallationServiceClient
        // field-ref: com.google.firebase.installations.FirebaseInstallations$3->$SwitchMap$com$google$firebase$installations$remote$InstallationResponse$ResponseCode:int[]
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallations->utils:com.google.firebase.installations.Utils
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.google.firebase.installations.local.IidStore.readToken():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApiKey():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getProjectIdentifier():java.lang.String
        // invoke: com.google.firebase.installations.FirebaseInstallations.getApplicationId():java.lang.String
        // invoke: com.google.firebase.installations.remote.FirebaseInstallationServiceClient.createFirebaseInstallation(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.firebase.installations.remote.InstallationResponse
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getResponseCode():com.google.firebase.installations.remote.InstallationResponse$ResponseCode
        // invoke: com.google.firebase.installations.remote.InstallationResponse$ResponseCode.ordinal():int
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withFisError(java.lang.String):com.google.firebase.installations.local.PersistedInstallationEntry
        // invoke: com.google.firebase.installations.FirebaseInstallationsException.<init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getFid():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getRefreshToken():java.lang.String
        // invoke: com.google.firebase.installations.Utils.currentTimeInSecs():long
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getAuthToken():com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.remote.TokenResult.getToken():java.lang.String
        // invoke: com.google.firebase.installations.remote.InstallationResponse.getAuthToken():com.google.firebase.installations.remote.TokenResult
        // invoke: com.google.firebase.installations.remote.TokenResult.getTokenExpirationTimestamp():long
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.withRegisteredFid(java.lang.String, java.lang.String, long, java.lang.String, long):com.google.firebase.installations.local.PersistedInstallationEntry
    }
    private triggerOnException(java.lang.Exception):void {
        // registers=5, insnsUnits=38, instructions=23, tries=1
        // type-ref: com.google.firebase.installations.StateListener
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lock:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->listeners:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.installations.StateListener.onException(java.lang.Exception):boolean
        // invoke: java.util.Iterator.remove():void
    }
    private triggerOnStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):void {
        // registers=5, insnsUnits=38, instructions=23, tries=1
        // type-ref: com.google.firebase.installations.StateListener
        // field-ref: com.google.firebase.installations.FirebaseInstallations->lock:java.lang.Object
        // field-ref: com.google.firebase.installations.FirebaseInstallations->listeners:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.installations.StateListener.onStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):boolean
        // invoke: java.util.Iterator.remove():void
    }
    private updateCacheFid(java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.installations.FirebaseInstallations->cachedFid:java.lang.String
    }
    private updateFidListener(com.google.firebase.installations.local.PersistedInstallationEntry, com.google.firebase.installations.local.PersistedInstallationEntry):void {
        // registers=5, insnsUnits=56, instructions=32, tries=1
        // type-ref: com.google.firebase.installations.internal.FidListener
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidListeners:java.util.Set
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidListeners:java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.firebase.installations.internal.FidListener.onFidChanged(java.lang.String):void
    }
    public delete():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$ukIZcZ_XlkiT9OCDxQIhblgD6_Y
        // field-ref: com.google.firebase.installations.FirebaseInstallations->backgroundExecutor:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$ukIZcZ_XlkiT9OCDxQIhblgD6_Y.<init>(com.google.firebase.installations.FirebaseInstallations):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    getApiKey():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApiKey():java.lang.String
    }
    getApplicationId():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
    }
    public getId():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$eaLCK67D8Fb7nKlx6_m7igW5oxM
        // field-ref: com.google.firebase.installations.FirebaseInstallations->backgroundExecutor:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.installations.FirebaseInstallations.preConditionChecks():void
        // invoke: com.google.firebase.installations.FirebaseInstallations.getCacheFid():java.lang.String
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.installations.FirebaseInstallations.addGetIdListener():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$eaLCK67D8Fb7nKlx6_m7igW5oxM.<init>(com.google.firebase.installations.FirebaseInstallations):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getName():java.lang.String
    }
    getProjectIdentifier():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallations->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getProjectId():java.lang.String
    }
    public getToken(boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$i0IwN5aIp7QK3OfW8Xr4QToHfTU
        // field-ref: com.google.firebase.installations.FirebaseInstallations->backgroundExecutor:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.installations.FirebaseInstallations.preConditionChecks():void
        // invoke: com.google.firebase.installations.FirebaseInstallations.addGetAuthTokenListener():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.installations.-$$Lambda$FirebaseInstallations$i0IwN5aIp7QK3OfW8Xr4QToHfTU.<init>(com.google.firebase.installations.FirebaseInstallations, boolean):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public lambda$doRegistrationOrRefresh$2$FirebaseInstallations(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.FirebaseInstallations.doNetworkCallIfNecessary(boolean):void
    }
    public lambda$getId$0$FirebaseInstallations():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.installations.FirebaseInstallations.doRegistrationOrRefresh(boolean):void
    }
    public lambda$getToken$1$FirebaseInstallations(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.installations.FirebaseInstallations.doRegistrationOrRefresh(boolean):void
    }
    public registerFidListener(com.google.firebase.installations.internal.FidListener):com.google.firebase.installations.internal.FidListenerHandle {
        // registers=3, insnsUnits=16, instructions=10, tries=1
        // type-ref: com.google.firebase.installations.FirebaseInstallations$2
        // field-ref: com.google.firebase.installations.FirebaseInstallations->fidListeners:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.firebase.installations.FirebaseInstallations$2.<init>(com.google.firebase.installations.FirebaseInstallations, com.google.firebase.installations.internal.FidListener):void
    }
}
