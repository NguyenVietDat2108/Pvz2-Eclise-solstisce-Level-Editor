package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class BaseGmsClient {
    public static final int CONNECT_STATE_CONNECTED;
    public static final int CONNECT_STATE_DISCONNECTED;
    public static final int CONNECT_STATE_DISCONNECTING;
    public static final java.lang.String DEFAULT_ACCOUNT;
    public static final java.lang.String[] GOOGLE_PLUS_REQUIRED_FEATURES;
    public static final java.lang.String KEY_PENDING_INTENT;
    private static final com.google.android.gms.common.Feature[] zze;
    private java.lang.String zzA;
    private com.google.android.gms.common.ConnectionResult zzB;
    private boolean zzC;
    private com.google.android.gms.common.internal.zzi zzD;
    com.google.android.gms.common.internal.zzt zza;
    final android.os.Handler zzb;
    protected com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks zzc;
    protected java.util.concurrent.atomic.AtomicInteger zzd;
    private int zzf;
    private long zzg;
    private long zzh;
    private int zzi;
    private long zzj;
    private java.lang.String zzk;
    private final android.content.Context zzl;
    private final android.os.Looper zzm;
    private final com.google.android.gms.common.internal.GmsClientSupervisor zzn;
    private final com.google.android.gms.common.GoogleApiAvailabilityLight zzo;
    private final java.lang.Object zzp;
    private final java.lang.Object zzq;
    private com.google.android.gms.common.internal.IGmsServiceBroker zzr;
    private android.os.IInterface zzs;
    private final java.util.ArrayList zzt;
    private com.google.android.gms.common.internal.zze zzu;
    private int zzv;
    private final com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks zzw;
    private final com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener zzx;
    private final int zzy;
    private final java.lang.String zzz;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // const-string: "service_esmobile"
        // const-string: "service_googleme"
        // type-ref: com.google.android.gms.common.Feature[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zze:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->GOOGLE_PLUS_REQUIRED_FEATURES:java.lang.String[]
    }
    protected <init>(android.content.Context, android.os.Handler, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailabilityLight, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener):void {
        // registers=11, insnsUnits=87, instructions=41, tries=0
        // const-string: "Context must not be null"
        // const-string: "Handler must not be null"
        // const-string: "Supervisor must not be null"
        // const-string: "API availability must not be null"
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzk:java.lang.String
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzB:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzC:boolean
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzD:com.google.android.gms.common.internal.zzi
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzl:android.content.Context
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzm:android.os.Looper
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzn:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzo:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzy:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzw:com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzx:com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzz:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected <init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void {
        // registers=16, insnsUnits=25, instructions=15, tries=0
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getInstance(android.content.Context):com.google.android.gms.common.internal.GmsClientSupervisor
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailabilityLight, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void
    }
    protected <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.GmsClientSupervisor, com.google.android.gms.common.GoogleApiAvailabilityLight, int, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, java.lang.String):void {
        // registers=11, insnsUnits=88, instructions=41, tries=0
        // const-string: "Context must not be null"
        // const-string: "Looper must not be null"
        // const-string: "Supervisor must not be null"
        // const-string: "API availability must not be null"
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: com.google.android.gms.common.internal.zzb
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzk:java.lang.String
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzB:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzC:boolean
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzD:com.google.android.gms.common.internal.zzi
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzl:android.content.Context
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzm:android.os.Looper
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzn:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzo:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzy:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzw:com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzx:com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzz:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzb.<init>(com.google.android.gms.common.internal.BaseGmsClient, android.os.Looper):void
    }
    static zzc(com.google.android.gms.common.internal.BaseGmsClient, int):void {
        // registers=4, insnsUnits=36, instructions=23, tries=2
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzC:boolean
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    static zzd(com.google.android.gms.common.internal.BaseGmsClient):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
    }
    static zze(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.internal.IGmsServiceBroker):com.google.android.gms.common.internal.IGmsServiceBroker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzr:com.google.android.gms.common.internal.IGmsServiceBroker
    }
    static zzf(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzB:com.google.android.gms.common.ConnectionResult
    }
    static zzg(com.google.android.gms.common.internal.BaseGmsClient):boolean {
        // registers=3, insnsUnits=37, instructions=21, tries=1
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzC:boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getServiceDescriptor():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getLocalStartServiceAction():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getServiceDescriptor():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    static zzh(com.google.android.gms.common.internal.BaseGmsClient):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzC:boolean
    }
    static zzi(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IInterface):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzp(int, android.os.IInterface):void
    }
    static zzj(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.ConnectionResult {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzB:com.google.android.gms.common.ConnectionResult
    }
    static zzk(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzw:com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
    }
    static zzl(com.google.android.gms.common.internal.BaseGmsClient, int, int, android.os.IInterface):boolean {
        // registers=6, insnsUnits=19, instructions=14, tries=1
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzp(int, android.os.IInterface):void
    }
    static zzm(com.google.android.gms.common.internal.BaseGmsClient):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
    }
    static zzn(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzx:com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener
    }
    static zzo(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.internal.zzi):void {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzD:com.google.android.gms.common.internal.zzi
        // field-ref: com.google.android.gms.common.internal.zzi->zzd:com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.usesClientTelemetry():boolean
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.getInstance():com.google.android.gms.common.internal.RootTelemetryConfigManager
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getRootTelemetryConfiguration():com.google.android.gms.common.internal.RootTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfigManager.zza(com.google.android.gms.common.internal.RootTelemetryConfiguration):void
    }
    private final zzp(int, android.os.IInterface):void {
        // registers=15, insnsUnits=442, instructions=222, tries=1
        // const-string: "GmsClient"
        // const-string: "Calling connect() while still connected, missing disconnect() for "
        // const-string: " on "
        // const-string: "Internal Error, the minimum apk version of this BaseGmsClient is too low to support dynamic lookup. Start service action: "
        // const-string: "GmsClient"
        // const-string: "unable to connect to service: "
        // const-string: " on "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.internal.zze
        // type-ref: com.google.android.gms.common.internal.zzt
        // type-ref: com.google.android.gms.common.internal.zzt
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.internal.zzm
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzs:android.os.IInterface
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzu:com.google.android.gms.common.internal.zze
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzn:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzu:com.google.android.gms.common.internal.zze
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzn:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzu:com.google.android.gms.common.internal.zze
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzn:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzu:com.google.android.gms.common.internal.zze
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onConnectedLocked(android.os.IInterface):void
        // invoke: com.google.android.gms.common.internal.zzt.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzb():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zzt.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzt.zzb():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzc():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzd():boolean
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zza(java.lang.String, java.lang.String, int, android.content.ServiceConnection, java.lang.String, boolean):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.internal.zze.<init>(com.google.android.gms.common.internal.BaseGmsClient, int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getLocalStartServiceAction():java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getLocalStartServiceAction():java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: com.google.android.gms.common.internal.zzt.<init>(java.lang.String, java.lang.String, boolean, int, boolean):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getStartServicePackage():java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getStartServiceAction():java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getUseDynamicLookup():boolean
        // invoke: com.google.android.gms.common.internal.zzt.<init>(java.lang.String, java.lang.String, boolean, int, boolean):void
        // invoke: com.google.android.gms.common.internal.zzt.zzd():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getMinApkVersion():int
        // invoke: com.google.android.gms.common.internal.zzt.zza():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.zzt.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzt.zzb():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzc():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzd():boolean
        // invoke: com.google.android.gms.common.internal.zzm.<init>(java.lang.String, java.lang.String, int, boolean):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zzb(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.zzt.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzb():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzb(int, android.os.Bundle, int):void
        // invoke: com.google.android.gms.common.internal.zzt.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzt.zzb():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzc():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzt.zzd():boolean
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zza(java.lang.String, java.lang.String, int, android.content.ServiceConnection, java.lang.String, boolean):void
    }
    public checkAvailabilityAndConnect():void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzo:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzl:android.content.Context
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getMinApkVersion():int
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzp(int, android.os.IInterface):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter.<init>(com.google.android.gms.common.internal.BaseGmsClient):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.triggerNotAvailable(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks, int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter.<init>(com.google.android.gms.common.internal.BaseGmsClient):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void
    }
    protected final checkConnected():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Not connected. Call connect() and wait for onConnected() to be called."
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.isConnected():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Connection progress callbacks cannot be null."
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzc:com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzp(int, android.os.IInterface):void
    }
    protected abstract createServiceInterface(android.os.IBinder):android.os.IInterface {
    }
    public disconnect():void {
        // registers=5, insnsUnits=57, instructions=35, tries=4
        // type-ref: com.google.android.gms.common.internal.zzc
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzt:java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzr:com.google.android.gms.common.internal.IGmsServiceBroker
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzc.zzg():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzp(int, android.os.IInterface):void
    }
    public disconnect(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzk:java.lang.String
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.disconnect():void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=15, insnsUnits=400, instructions=194, tries=4
        // const-string: "mConnectState="
        // const-string: "UNKNOWN"
        // const-string: "DISCONNECTING"
        // const-string: "CONNECTED"
        // const-string: "LOCAL_CONNECTING"
        // const-string: "REMOTE_CONNECTING"
        // const-string: "DISCONNECTED"
        // const-string: " mService="
        // const-string: "null"
        // const-string: "@"
        // const-string: " mServiceBroker="
        // const-string: "null"
        // const-string: "IGmsServiceBroker@"
        // const-string: "yyyy-MM-dd HH:mm:ss.SSS"
        // const-string: "lastConnectedTime="
        // const-string: " "
        // const-string: "lastSuspendedCause="
        // const-string: "CAUSE_DEAD_OBJECT_EXCEPTION"
        // const-string: "CAUSE_NETWORK_LOST"
        // const-string: "CAUSE_SERVICE_DISCONNECTED"
        // const-string: " lastSuspendedTime="
        // const-string: " "
        // const-string: "lastFailedStatus="
        // const-string: " lastFailedTime="
        // const-string: " "
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzs:android.os.IInterface
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzr:com.google.android.gms.common.internal.IGmsServiceBroker
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzh:long
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzh:long
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzg:long
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzf:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzg:long
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzj:long
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzi:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzj:long
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getServiceDescriptor():java.lang.String
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: android.os.IInterface.asBinder():android.os.IBinder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: com.google.android.gms.common.internal.IGmsServiceBroker.asBinder():android.os.IBinder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.getStatusCodeString(int):java.lang.String
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.io.PrintWriter.append(java.lang.CharSequence):java.io.PrintWriter
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
    }
    protected enableLocalFallback():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getAccount():android.accounts.Account {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getApiFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zze:com.google.android.gms.common.Feature[]
    }
    public final getAvailableFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzD:com.google.android.gms.common.internal.zzi
        // field-ref: com.google.android.gms.common.internal.zzi->zzb:com.google.android.gms.common.Feature[]
    }
    public getConnectionHint():android.os.Bundle {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzl:android.content.Context
    }
    public getEndpointPackageName():java.lang.String {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "Failed to connect when checking package"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zza:com.google.android.gms.common.internal.zzt
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.zzt.zzb():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getGCoreServiceId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzy:int
    }
    protected getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
    }
    public getLastDisconnectMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzk:java.lang.String
    }
    protected getLocalStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getLooper():android.os.Looper {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzm:android.os.Looper
    }
    public getMinApkVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
    }
    public getRemoteService(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void {
        // registers=7, insnsUnits=174, instructions=92, tries=3
        // const-string: "<<default account>>"
        // const-string: "com.google"
        // const-string: "GmsClient"
        // const-string: "mServiceBroker is null, client disconnected"
        // const-string: "GmsClient"
        // const-string: "IGmsServiceBroker.getService failed"
        // const-string: "GmsClient"
        // const-string: "IGmsServiceBroker.getService failed"
        // type-ref: com.google.android.gms.common.internal.GetServiceRequest
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: android.accounts.Account
        // type-ref: com.google.android.gms.common.internal.zzd
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzy:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzA:java.lang.String
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzl:android.content.Context
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzg:android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzf:com.google.android.gms.common.api.Scope[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzh:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zze:android.os.IBinder
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzh:android.accounts.Account
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zze:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzi:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzj:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.GetServiceRequest->zzm:boolean
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzr:com.google.android.gms.common.internal.IGmsServiceBroker
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getGetServiceRequestExtraArgs():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.GetServiceRequest.<init>(int, java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.requiresSignIn():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getAccount():android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.IAccountAccessor.asBinder():android.os.IBinder
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.requiresAccount():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.getApiFeatures():com.google.android.gms.common.Feature[]
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.usesClientTelemetry():boolean
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.internal.zzd.<init>(com.google.android.gms.common.internal.BaseGmsClient, int):void
        // invoke: com.google.android.gms.common.internal.IGmsServiceBroker.getService(com.google.android.gms.common.internal.IGmsCallbacks, com.google.android.gms.common.internal.GetServiceRequest):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.triggerConnectionSuspended(int):void
    }
    protected getScopes():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
    public final getService():android.os.IInterface {
        // registers=4, insnsUnits=29, instructions=17, tries=1
        // const-string: "Client is connected but service is null"
        // type-ref: android.os.DeadObjectException
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzs:android.os.IInterface
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.checkConnected():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.DeadObjectException.<init>():void
    }
    public getServiceBrokerBinder():android.os.IBinder {
        // registers=3, insnsUnits=19, instructions=14, tries=1
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzq:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzr:com.google.android.gms.common.internal.IGmsServiceBroker
        // invoke: com.google.android.gms.common.internal.IGmsServiceBroker.asBinder():android.os.IBinder
    }
    protected abstract getServiceDescriptor():java.lang.String {
    }
    public getSignInIntent():android.content.Intent {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Not a sign in API"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected abstract getStartServiceAction():java.lang.String {
    }
    protected getStartServicePackage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms"
    }
    public getTelemetryConfiguration():com.google.android.gms.common.internal.ConnectionTelemetryConfiguration {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzD:com.google.android.gms.common.internal.zzi
        // field-ref: com.google.android.gms.common.internal.zzi->zzd:com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
    }
    protected getUseDynamicLookup():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public hasConnectionInfo():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzD:com.google.android.gms.common.internal.zzi
    }
    public isConnected():boolean {
        // registers=4, insnsUnits=16, instructions=13, tries=1
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
    }
    public isConnecting():boolean {
        // registers=5, insnsUnits=19, instructions=15, tries=1
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzp:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzv:int
    }
    protected onConnectedLocked(android.os.IInterface):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzh:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    protected onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzi:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzj:long
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: java.lang.System.currentTimeMillis():long
    }
    protected onConnectionSuspended(int):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzf:int
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzg:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    protected onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.common.internal.zzf
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // invoke: com.google.android.gms.common.internal.zzf.<init>(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IBinder, android.os.Bundle):void
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public onUserSignOut(com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks.onSignOutComplete():void
    }
    public providesSignIn():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public requiresAccount():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public requiresGooglePlayServices():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public requiresSignIn():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setAttributionTag(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzA:java.lang.String
    }
    public triggerConnectionSuspended(int):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    protected triggerNotAvailable(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks, int, android.app.PendingIntent):void {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // const-string: "Connection progress callbacks cannot be null."
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzc:com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public usesClientTelemetry():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final zza():java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzz:java.lang.String
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzl:android.content.Context
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
    }
    protected final zzb(int, android.os.Bundle, int):void {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.internal.zzg
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // invoke: com.google.android.gms.common.internal.zzg.<init>(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.Bundle):void
        // invoke: android.os.Handler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
}
