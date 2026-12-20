package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class GoogleApi implements com.google.android.gms.common.api.HasApiKey {
    protected final com.google.android.gms.common.api.internal.GoogleApiManager zaa;
    private final android.content.Context zab;
    private final java.lang.String zac;
    private final com.google.android.gms.common.api.Api zad;
    private final com.google.android.gms.common.api.Api$ApiOptions zae;
    private final com.google.android.gms.common.api.internal.ApiKey zaf;
    private final android.os.Looper zag;
    private final int zah;
    private final com.google.android.gms.common.api.GoogleApiClient zai;
    private final com.google.android.gms.common.api.internal.StatusExceptionMapper zaj;

    public <init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void {
        // registers=8, insnsUnits=88, instructions=41, tries=0
        // const-string: "Null activity is not permitted."
        // const-string: "Api must not be null."
        // const-string: "Settings must not be null; use Settings.DEFAULT_SETTINGS instead."
        // type-ref: com.google.android.gms.common.api.internal.zabp
        // type-ref: com.google.android.gms.common.api.GoogleApiActivity
        // field-ref: com.google.android.gms.common.api.GoogleApi->zab:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApi->zac:java.lang.String
        // field-ref: com.google.android.gms.common.api.GoogleApi->zad:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->zab:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApi->zag:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaf:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.GoogleApi->zai:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.GoogleApi->zah:int
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->zaa:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaj:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.api.GoogleApi.zaf(java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ApiKey.zaa(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, java.lang.String):com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.zabp.<init>(com.google.android.gms.common.api.GoogleApi):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaa(android.content.Context):com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zac():int
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.zaab.zaa(android.app.Activity, com.google.android.gms.common.api.internal.GoogleApiManager, com.google.android.gms.common.api.internal.ApiKey):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zad(com.google.android.gms.common.api.GoogleApi):void
    }
    public <init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void {
        // registers=6, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setMapper(com.google.android.gms.common.api.internal.StatusExceptionMapper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: android.app.Activity.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setLooper(android.os.Looper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.build():com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    public <init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, android.os.Looper, com.google.android.gms.common.api.internal.StatusExceptionMapper):void {
        // registers=7, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setLooper(android.os.Looper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setMapper(com.google.android.gms.common.api.internal.StatusExceptionMapper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.build():com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    public <init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void {
        // registers=7, insnsUnits=71, instructions=33, tries=0
        // const-string: "Null context is not permitted."
        // const-string: "Api must not be null."
        // const-string: "Settings must not be null; use Settings.DEFAULT_SETTINGS instead."
        // type-ref: com.google.android.gms.common.api.internal.zabp
        // field-ref: com.google.android.gms.common.api.GoogleApi->zab:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApi->zac:java.lang.String
        // field-ref: com.google.android.gms.common.api.GoogleApi->zad:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->zab:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApi->zag:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaf:com.google.android.gms.common.api.internal.ApiKey
        // field-ref: com.google.android.gms.common.api.GoogleApi->zai:com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.GoogleApi->zah:int
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->zaa:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaj:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.api.GoogleApi.zaf(java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ApiKey.zaa(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, java.lang.String):com.google.android.gms.common.api.internal.ApiKey
        // invoke: com.google.android.gms.common.api.internal.zabp.<init>(com.google.android.gms.common.api.GoogleApi):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaa(android.content.Context):com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zac():int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zad(com.google.android.gms.common.api.GoogleApi):void
    }
    public <init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void {
        // registers=6, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setMapper(com.google.android.gms.common.api.internal.StatusExceptionMapper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.build():com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    private final zad(int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.zak():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zak(com.google.android.gms.common.api.GoogleApi, int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):void
    }
    private final zae(int, com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task {
        // registers=10, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaj:com.google.android.gms.common.api.internal.StatusExceptionMapper
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zal(com.google.android.gms.common.api.GoogleApi, int, com.google.android.gms.common.api.internal.TaskApiCall, com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    private static zaf(java.lang.Object):java.lang.String {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // const-string: "getAttributionTag"
        // type-ref: android.content.Context
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastR():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zai:com.google.android.gms.common.api.GoogleApiClient
    }
    protected createClientSettingsBuilder():com.google.android.gms.common.internal.ClientSettings$Builder {
        // registers=4, insnsUnits=95, instructions=48, tries=0
        // type-ref: com.google.android.gms.common.internal.ClientSettings$Builder
        // type-ref: com.google.android.gms.common.api.Api$ApiOptions$HasGoogleSignInAccountOptions
        // type-ref: com.google.android.gms.common.api.Api$ApiOptions$HasGoogleSignInAccountOptions
        // type-ref: com.google.android.gms.common.api.Api$ApiOptions$HasAccountOptions
        // type-ref: com.google.android.gms.common.api.Api$ApiOptions$HasAccountOptions
        // type-ref: com.google.android.gms.common.api.Api$ApiOptions$HasGoogleSignInAccountOptions
        // type-ref: com.google.android.gms.common.api.Api$ApiOptions$HasGoogleSignInAccountOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
        // field-ref: com.google.android.gms.common.api.GoogleApi->zab:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApi->zab:android.content.Context
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.<init>():void
        // invoke: com.google.android.gms.common.api.Api$ApiOptions$HasGoogleSignInAccountOptions.getGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.common.api.Api$ApiOptions$HasAccountOptions.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.zaa(android.accounts.Account):com.google.android.gms.common.internal.ClientSettings$Builder
        // invoke: com.google.android.gms.common.api.Api$ApiOptions$HasGoogleSignInAccountOptions.getGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getRequestedScopes():java.util.Set
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.zab(java.util.Collection):com.google.android.gms.common.internal.ClientSettings$Builder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.zac(java.lang.String):com.google.android.gms.common.internal.ClientSettings$Builder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.setRealClientPackageName(java.lang.String):com.google.android.gms.common.internal.ClientSettings$Builder
    }
    protected disconnectService():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaj(com.google.android.gms.common.api.GoogleApi):com.google.android.gms.tasks.Task
    }
    public doBestEffortWrite(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.zad(int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public doBestEffortWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.zae(int, com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public doRead(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.zad(int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.zae(int, com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "Listener has already been released."
        // const-string: "Listener registration and unregistration methods must be constructed with the same ListenerHolder."
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.zac->zaa:java.lang.Runnable
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.UnregisterListenerMethod.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.api.internal.UnregisterListenerMethod.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zan(com.google.android.gms.common.api.GoogleApi, com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod, java.lang.Runnable):com.google.android.gms.tasks.Task
    }
    public doRegisterEventListener(com.google.android.gms.common.api.internal.RegistrationMethods):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "Listener has already been released."
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods->register:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods->zaa:com.google.android.gms.common.api.internal.UnregisterListenerMethod
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods->register:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods->zaa:com.google.android.gms.common.api.internal.UnregisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.RegistrationMethods->zab:java.lang.Runnable
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.UnregisterListenerMethod.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zan(com.google.android.gms.common.api.GoogleApi, com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod, java.lang.Runnable):com.google.android.gms.tasks.Task
    }
    public doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, int):com.google.android.gms.tasks.Task
    }
    public doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "Listener key cannot be null."
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zao(com.google.android.gms.common.api.GoogleApi, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, int):com.google.android.gms.tasks.Task
    }
    public doWrite(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.zad(int, com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApi.zae(int, com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final getApiKey():com.google.android.gms.common.api.internal.ApiKey {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zaf:com.google.android.gms.common.api.internal.ApiKey
    }
    public getApiOptions():com.google.android.gms.common.api.Api$ApiOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
    }
    public getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zab:android.content.Context
    }
    protected getContextAttributionTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zac:java.lang.String
    }
    protected getContextFeatureId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zac:java.lang.String
    }
    public getLooper():android.os.Looper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zag:android.os.Looper
    }
    public registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zag:android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.createListenerHolder(java.lang.Object, android.os.Looper, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
    }
    public final zaa(android.os.Looper, com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.api.Api$Client {
        // registers=11, insnsUnits=61, instructions=33, tries=0
        // type-ref: com.google.android.gms.common.api.Api$AbstractClientBuilder
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient
        // type-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient
        // type-ref: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient
        // field-ref: com.google.android.gms.common.api.GoogleApi->zad:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi->zab:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApi->zae:com.google.android.gms.common.api.Api$ApiOptions
        // invoke: com.google.android.gms.common.api.GoogleApi.createClientSettingsBuilder():com.google.android.gms.common.internal.ClientSettings$Builder
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.build():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.api.Api.zab():com.google.android.gms.common.api.Api$AbstractClientBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.GoogleApi.getContextAttributionTag():java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.setAttributionTag(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.NonGmsServiceBrokerClient.zaa(java.lang.String):void
    }
    public final zab():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApi->zah:int
    }
    public final zac(android.content.Context, android.os.Handler):com.google.android.gms.common.api.internal.zaco {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zaco
        // invoke: com.google.android.gms.common.api.GoogleApi.createClientSettingsBuilder():com.google.android.gms.common.internal.ClientSettings$Builder
        // invoke: com.google.android.gms.common.internal.ClientSettings$Builder.build():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.api.internal.zaco.<init>(android.content.Context, android.os.Handler, com.google.android.gms.common.internal.ClientSettings):void
    }
}
