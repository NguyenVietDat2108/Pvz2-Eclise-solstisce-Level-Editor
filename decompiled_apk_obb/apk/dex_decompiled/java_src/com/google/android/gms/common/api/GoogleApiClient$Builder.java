package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class GoogleApiClient$Builder {
    private android.accounts.Account zaa;
    private final java.util.Set zab;
    private final java.util.Set zac;
    private int zad;
    private android.view.View zae;
    private java.lang.String zaf;
    private java.lang.String zag;
    private final java.util.Map zah;
    private final android.content.Context zai;
    private final java.util.Map zaj;
    private com.google.android.gms.common.api.internal.LifecycleActivity zak;
    private int zal;
    private com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener zam;
    private android.os.Looper zan;
    private com.google.android.gms.common.GoogleApiAvailability zao;
    private com.google.android.gms.common.api.Api$AbstractClientBuilder zap;
    private final java.util.ArrayList zaq;
    private final java.util.ArrayList zar;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=83, instructions=39, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zac:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zah:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zal:int
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zao:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.signin.zad->zac:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zap:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaq:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zar:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zai:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zan:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaf:java.lang.String
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zag:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
    }
    public <init>(android.content.Context, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=4, insnsUnits=24, instructions=10, tries=0
        // const-string: "Must provide a connected listener"
        // const-string: "Must provide a connection failed listener"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaq:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zar:java.util.ArrayList
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private final zaa(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.Scope[]):void {
        // registers=7, insnsUnits=44, instructions=22, tries=0
        // const-string: "Base client builder must not be null"
        // type-ref: com.google.android.gms.common.api.Api$BaseClientBuilder
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.internal.zab
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zah:java.util.Map
        // invoke: com.google.android.gms.common.api.Api.zaa():com.google.android.gms.common.api.Api$BaseClientBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$BaseClientBuilder.getImpliedScopes(java.lang.Object):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.zab.<init>(java.util.Set):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public addApi(com.google.android.gms.common.api.Api):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "Api must not be null"
        // const-string: "Base client builder must not be null"
        // type-ref: com.google.android.gms.common.api.Api$BaseClientBuilder
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zac:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zaa():com.google.android.gms.common.api.Api$BaseClientBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$BaseClientBuilder.getImpliedScopes(java.lang.Object):java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    public addApi(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions$HasOptions):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=4, insnsUnits=42, instructions=19, tries=0
        // const-string: "Api must not be null"
        // const-string: "Null options are not permitted for this Api"
        // const-string: "Base client builder must not be null"
        // type-ref: com.google.android.gms.common.api.Api$BaseClientBuilder
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zac:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zaa():com.google.android.gms.common.api.Api$BaseClientBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$BaseClientBuilder.getImpliedScopes(java.lang.Object):java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    public addApiIfAvailable(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions$HasOptions, com.google.android.gms.common.api.Scope[]):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // const-string: "Api must not be null"
        // const-string: "Null options are not permitted for this Api"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.zaa(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.Scope[]):void
    }
    public addApiIfAvailable(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Scope[]):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "Api must not be null"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.zaa(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.Scope[]):void
    }
    public addConnectionCallbacks(com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Listener must not be null"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaq:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addOnConnectionFailedListener(com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Listener must not be null"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zar:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addScope(com.google.android.gms.common.api.Scope):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Scope must not be null"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public addScopeNames(java.lang.String[]):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public build():com.google.android.gms.common.api.GoogleApiClient {
        // registers=23, insnsUnits=374, instructions=190, tries=2
        // const-string: "must call addApi() to add at least one API"
        // const-string: " cannot be used with "
        // const-string: "Must not set an account in GoogleApiClient.Builder when using %s. Set account in GoogleSignInOptions.Builder instead"
        // const-string: "Must not set scopes in GoogleApiClient.Builder when using %s. Set account in GoogleSignInOptions.Builder instead."
        // const-string: "With using "
        // const-string: ", GamesOptions can only be specified within GoogleSignInOptions.Builder"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.internal.zas
        // type-ref: com.google.android.gms.common.api.Api$AbstractClientBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.api.internal.zaaz
        // type-ref: java.util.concurrent.locks.ReentrantLock
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zai:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zan:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaa:android.accounts.Account
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zac:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zai:android.content.Context
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zan:android.os.Looper
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zao:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zap:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaq:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zar:java.util.ArrayList
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zal:int
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zal:int
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zak:com.google.android.gms.common.api.internal.LifecycleActivity
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zal:int
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zam:com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.buildClientSettings():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.common.internal.ClientSettings.zaa():java.util.Map
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zas.<init>(com.google.android.gms.common.api.Api, boolean):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Api.zab():com.google.android.gms.common.api.Api$AbstractClientBuilder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$AbstractClientBuilder.buildClient(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, java.lang.Object, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api$BaseClientBuilder.getPriority():int
        // invoke: com.google.android.gms.common.api.Api$Client.providesSignIn():boolean
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.api.Api.zad():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: com.google.android.gms.common.api.internal.zaaz.zaf(java.lang.Iterable, boolean):int
        // invoke: java.util.concurrent.locks.ReentrantLock.<init>():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.<init>(android.content.Context, java.util.concurrent.locks.Lock, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.GoogleApiAvailability, com.google.android.gms.common.api.Api$AbstractClientBuilder, java.util.Map, java.util.List, java.util.List, java.util.Map, int, int, java.util.ArrayList):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.zaq():java.util.Set
        // invoke: com.google.android.gms.common.api.GoogleApiClient.zaq():java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.api.internal.zak.zaa(com.google.android.gms.common.api.internal.LifecycleActivity):com.google.android.gms.common.api.internal.zak
        // invoke: com.google.android.gms.common.api.internal.zak.zab(int, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
    }
    public buildClientSettings():com.google.android.gms.common.internal.ClientSettings {
        // registers=12, insnsUnits=45, instructions=24, tries=0
        // type-ref: com.google.android.gms.signin.SignInOptions
        // type-ref: com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.signin.SignInOptions->zaa:com.google.android.gms.signin.SignInOptions
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.signin.zad->zag:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaj:java.util.Map
        // field-ref: com.google.android.gms.signin.zad->zag:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaa:android.accounts.Account
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zab:java.util.Set
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zah:java.util.Map
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zad:int
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zae:android.view.View
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaf:java.lang.String
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zag:java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.ClientSettings.<init>(android.accounts.Account, java.util.Set, java.util.Map, int, android.view.View, java.lang.String, java.lang.String, com.google.android.gms.signin.SignInOptions, boolean):void
    }
    public enableAutoManage(androidx.fragment.app.FragmentActivity, int, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // const-string: "clientId must be non-negative"
        // type-ref: com.google.android.gms.common.api.internal.LifecycleActivity
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zal:int
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zam:com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zak:com.google.android.gms.common.api.internal.LifecycleActivity
        // invoke: com.google.android.gms.common.api.internal.LifecycleActivity.<init>(android.app.Activity):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public enableAutoManage(androidx.fragment.app.FragmentActivity, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.enableAutoManage(androidx.fragment.app.FragmentActivity, int, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):com.google.android.gms.common.api.GoogleApiClient$Builder
    }
    public setAccountName(java.lang.String):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zaa:android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
    }
    public setGravityForPopups(int):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zad:int
    }
    public setHandler(android.os.Handler):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "Handler must not be null"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zan:android.os.Looper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.getLooper():android.os.Looper
    }
    public setViewForPopups(android.view.View):com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "View must not be null"
        // field-ref: com.google.android.gms.common.api.GoogleApiClient$Builder->zae:android.view.View
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public useDefaultAccount():com.google.android.gms.common.api.GoogleApiClient$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "<<default account>>"
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.setAccountName(java.lang.String):com.google.android.gms.common.api.GoogleApiClient$Builder
    }
}
