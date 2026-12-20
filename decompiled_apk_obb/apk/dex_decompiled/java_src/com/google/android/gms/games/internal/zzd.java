package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class zzd extends com.google.android.gms.common.internal.GmsClient {
    private final com.google.android.gms.internal.games.zzei zzgo;
    private final java.lang.String zzgp;
    private com.google.android.gms.games.PlayerEntity zzgq;
    private com.google.android.gms.games.GameEntity zzgr;
    private final com.google.android.gms.games.internal.zzbx zzgs;
    private boolean zzgt;
    private final android.os.Binder zzgu;
    private final long zzgv;
    private boolean zzgw;
    private final com.google.android.gms.games.Games$GamesOptions zzgx;
    private android.os.Bundle zzgy;

    public <init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.games.Games$GamesOptions, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=14, insnsUnits=76, instructions=41, tries=0
        // type-ref: com.google.android.gms.games.internal.zzg
        // type-ref: android.os.Binder
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // field-ref: com.google.android.gms.games.internal.zzd->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgw:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgp:java.lang.String
        // field-ref: com.google.android.gms.games.internal.zzd->zzgu:android.os.Binder
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // field-ref: com.google.android.gms.games.internal.zzd->zzgx:com.google.android.gms.games.Games$GamesOptions
        // field-ref: com.google.android.gms.games.Games$GamesOptions->zzaz:boolean
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: com.google.android.gms.games.internal.zzg.<init>(com.google.android.gms.games.internal.zzd):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getRealClientPackageName():java.lang.String
        // invoke: android.os.Binder.<init>():void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getGravityForPopups():int
        // invoke: com.google.android.gms.games.internal.zzbx.zza(com.google.android.gms.games.internal.zzd, int):com.google.android.gms.games.internal.zzbx
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.android.gms.common.internal.ClientSettings.getViewForPopups():android.view.View
        // invoke: com.google.android.gms.common.internal.ClientSettings.getViewForPopups():android.view.View
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.view.View):void
    }
    private static zza(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.internal.zzw
        // invoke: com.google.android.gms.games.internal.zzw.<init>(com.google.android.gms.games.internal.zzd$zzax, com.google.android.gms.common.data.DataHolder):void
    }
    private static zza(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzay):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.internal.zzy
        // invoke: com.google.android.gms.games.internal.zzy.<init>(com.google.android.gms.games.internal.zzd$zzay, com.google.android.gms.common.data.DataHolder):void
    }
    private static zza(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.internal.zzv
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.games.internal.zzv.<init>(com.google.android.gms.games.internal.zzd$zzav, com.google.android.gms.common.data.DataHolder, java.util.ArrayList):void
    }
    private static zza(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.internal.zzt
        // invoke: com.google.android.gms.games.internal.zzt.<init>(com.google.android.gms.games.internal.zzd$zzaq):void
    }
    private static zza(android.os.RemoteException):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "GamesClientImpl"
        // const-string: "service died"
        // invoke: com.google.android.gms.games.internal.zzbe.w(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private static zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.GamesClientStatusCodes.zza(int):com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder.setFailedResult(com.google.android.gms.common.api.Status):void
    }
    static zza(com.google.android.gms.games.internal.zzd, android.os.RemoteException):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    static zza(com.google.android.gms.games.internal.zzd, java.lang.SecurityException):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zza(java.lang.SecurityException):void
    }
    private static zza(java.lang.SecurityException):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "GamesClientImpl"
        // const-string: "Is player signed out?"
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private static zzay(com.google.android.gms.common.data.DataHolder):com.google.android.gms.games.multiplayer.realtime.Room {
        // registers=2, insnsUnits=35, instructions=19, tries=1
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zzb
        // type-ref: com.google.android.gms.games.multiplayer.realtime.Room
        // type-ref: com.google.android.gms.games.multiplayer.realtime.Room
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzb.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzb.getCount():int
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzb.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzb.release():void
        // invoke: com.google.android.gms.games.multiplayer.realtime.zzb.release():void
    }
    static zzaz(com.google.android.gms.common.data.DataHolder):com.google.android.gms.games.multiplayer.realtime.Room {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zzay(com.google.android.gms.common.data.DataHolder):com.google.android.gms.games.multiplayer.realtime.Room
    }
    static zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzax):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
    }
    static zzb(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzay):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.data.DataHolder, com.google.android.gms.games.internal.zzd$zzay):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
    }
    static zzb(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.data.DataHolder, java.lang.String[], com.google.android.gms.games.internal.zzd$zzav):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
    }
    static zzb(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.games.internal.zzd$zzaq):com.google.android.gms.common.api.internal.ListenerHolder$Notifier
    }
    public connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd->zzgq:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgr:com.google.android.gms.games.GameEntity
        // invoke: com.google.android.gms.common.internal.GmsClient.connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void
    }
    protected createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.games.internal.IGamesService"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzbw
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbw.<init>(android.os.IBinder):void
    }
    public disconnect():void {
        // registers=4, insnsUnits=40, instructions=19, tries=1
        // const-string: "GamesClientImpl"
        // const-string: "Failed to notify client disconnect."
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.isConnected():boolean
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzci():void
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(long):void
        // invoke: com.google.android.gms.games.internal.zzbe.w(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.GmsClient.disconnect():void
    }
    public getConnectionHint():android.os.Bundle {
        // registers=3, insnsUnits=30, instructions=16, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.internal.zzd->zzgy:android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.getConnectionHint():android.os.Bundle
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    protected getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=5, insnsUnits=72, instructions=34, tries=0
        // const-string: "com.google.android.gms.games.key.gamePackageName"
        // const-string: "com.google.android.gms.games.key.desiredLocale"
        // const-string: "com.google.android.gms.games.key.popupWindowToken"
        // const-string: "com.google.android.gms.games.key.API_VERSION"
        // const-string: "com.google.android.gms.games.key.signInOptions"
        // type-ref: com.google.android.gms.common.internal.BinderWrapper
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: com.google.android.gms.games.internal.zzd->zzgx:com.google.android.gms.games.Games$GamesOptions
        // field-ref: com.google.android.gms.games.internal.zzd->zzgp:java.lang.String
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzd.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: com.google.android.gms.games.Games$GamesOptions.zzg():android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzbx.zzcp():android.os.IBinder
        // invoke: com.google.android.gms.common.internal.BinderWrapper.<init>(android.os.IBinder):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.gms.games.internal.zzd.getClientSettings():com.google.android.gms.common.internal.ClientSettings
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.createBundleFromClientSettings(com.google.android.gms.common.internal.ClientSettings):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.games.internal.IGamesService"
    }
    protected getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.games.service.START"
    }
    public onConnectedLocked(android.os.IInterface):void {
        // registers=6, insnsUnits=56, instructions=27, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzbv
        // type-ref: com.google.android.gms.games.internal.zzq
        // field-ref: com.google.android.gms.games.internal.zzd->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgx:com.google.android.gms.games.Games$GamesOptions
        // field-ref: com.google.android.gms.games.Games$GamesOptions->zzar:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgx:com.google.android.gms.games.Games$GamesOptions
        // field-ref: com.google.android.gms.games.Games$GamesOptions->zzaz:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.common.internal.GmsClient.onConnectedLocked(android.os.IInterface):void
        // invoke: com.google.android.gms.games.internal.zzbx.zzcr():void
        // invoke: com.google.android.gms.games.internal.zzbx.zzcq():com.google.android.gms.games.internal.zzbz
        // invoke: com.google.android.gms.games.internal.zzbv.<init>(com.google.android.gms.games.internal.zzbz):void
        // invoke: com.google.android.gms.games.internal.zzq.<init>(com.google.android.gms.games.internal.zzbv):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbr, long):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd->zzgt:boolean
        // invoke: com.google.android.gms.common.internal.GmsClient.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
    }
    protected onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void {
        // registers=6, insnsUnits=47, instructions=23, tries=0
        // const-string: "show_welcome_popup"
        // const-string: "com.google.android.gms.games.current_player"
        // const-string: "com.google.android.gms.games.current_game"
        // type-ref: com.google.android.gms.games.internal.zzd
        // type-ref: com.google.android.gms.games.PlayerEntity
        // type-ref: com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgt:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgw:boolean
        // field-ref: com.google.android.gms.games.internal.zzd->zzgq:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgr:com.google.android.gms.games.GameEntity
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.GmsClient.onPostInitHandler(int, android.os.IBinder, android.os.Bundle, int):void
    }
    public onUserSignOut(com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks):void {
        // registers=3, insnsUnits=13, instructions=6, tries=1
        // type-ref: com.google.android.gms.games.internal.zzad
        // invoke: com.google.android.gms.games.internal.zzad.<init>(com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks):void
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks.onSignOutComplete():void
    }
    public requiresSignIn():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected validateScopes(java.util.Set):java.util.Set {
        // registers=8, insnsUnits=75, instructions=40, tries=0
        // const-string: "https://www.googleapis.com/auth/games"
        // const-string: "https://www.googleapis.com/auth/games.firstparty"
        // const-string: "Cannot have both %s and %s!"
        // const-string: "https://www.googleapis.com/auth/games_lite"
        // const-string: "Games APIs requires %s function."
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.games.Games->SCOPE_GAMES:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.games.Games->SCOPE_GAMES_LITE:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.games.Games->zzam:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.games.Games->SCOPE_GAMES_LITE:com.google.android.gms.common.api.Scope
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public final zza(com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):int {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzao
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzao.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, byte[], java.lang.String, java.lang.String):int
    }
    public final zza(byte[], java.lang.String):int {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(byte[], java.lang.String, java.lang.String[]):int
    }
    public final zza(byte[], java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=25, instructions=13, tries=1
        // const-string: "Participant IDs must not be null"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(byte[], java.lang.String, java.lang.String[]):int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zza(int, int, boolean):android.content.Intent {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(int, int, boolean):android.content.Intent
    }
    public final zza(int, byte[], int, android.graphics.Bitmap, java.lang.String):android.content.Intent {
        // registers=7, insnsUnits=27, instructions=14, tries=1
        // const-string: "Must provide a non null icon"
        // const-string: "com.google.android.gms.games.REQUEST_ITEM_ICON"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(int, byte[], int, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zza(com.google.android.gms.games.PlayerEntity):android.content.Intent {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.PlayerEntity):android.content.Intent
    }
    public final zza(com.google.android.gms.games.multiplayer.realtime.Room, int):android.content.Intent {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.multiplayer.realtime.RoomEntity
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.multiplayer.realtime.Room.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.multiplayer.realtime.RoomEntity, int):android.content.Intent
    }
    public final zza(java.lang.String, int, int):android.content.Intent {
        // registers=5, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(java.lang.String, int, int):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zza(java.lang.String, boolean, boolean, int):android.content.Intent {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(java.lang.String, boolean, boolean, int):android.content.Intent
    }
    public final zza(int[]):android.content.Intent {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(int[]):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zza(boolean):java.lang.String {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgq:com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.PlayerEntity.getPlayerId():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzck():java.lang.String
    }
    final zza(android.os.IBinder, android.os.Bundle):void {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.isConnected():boolean
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(android.os.IBinder, android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zza(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzbx.zzb(android.view.View):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=4, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzab
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzab.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzq
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzq.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int, int, int):void {
        // registers=7, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzas
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzas.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, int, int, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int, boolean, boolean):void {
        // registers=7, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzam
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzam.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, int, boolean, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int, int[]):void {
        // registers=6, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzbe
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzbe.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, int, int[]):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer, int, int):void {
        // registers=7, insnsUnits=28, instructions=14, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzs
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzs.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer.zzdi():com.google.android.gms.games.leaderboard.zza
        // invoke: com.google.android.gms.games.leaderboard.zza.zzdj():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, android.os.Bundle, int, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig):void {
        // registers=10, insnsUnits=37, instructions=19, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzba
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzba.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig.getVariant():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig.zzdp():int
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig.getInvitedPlayerIds():java.lang.String[]
        // invoke: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatchConfig.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, int, int, java.lang.String[], android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):void {
        // registers=7, insnsUnits=69, instructions=33, tries=1
        // const-string: "Snapshot already closed"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzl
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.isClosed():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChange.zzdt():com.google.android.gms.common.data.BitmapTeleporter
        // invoke: com.google.android.gms.games.internal.zzd.getContext():android.content.Context
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.setTempDir(java.io.File):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.zzds():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.close():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzl.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity, com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=7, insnsUnits=36, instructions=19, tries=1
        // type-ref: com.google.android.gms.games.internal.zzd$zzc
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzd$zzc.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbx.zzcp():android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zzbx.zzco():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, android.os.IBinder, android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, int):void {
        // registers=11, insnsUnits=40, instructions=23, tries=1
        // type-ref: com.google.android.gms.games.internal.zzd$zzc
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzd$zzc.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbx.zzcp():android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zzbx.zzco():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, int, android.os.IBinder, android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, int, int, int, boolean):void {
        // registers=15, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzs
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzs.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, int, int, int, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, int, boolean, boolean):void {
        // registers=13, insnsUnits=64, instructions=34, tries=1
        // const-string: "played_with"
        // const-string: "Invalid player collection: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzam
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzam.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, int, boolean, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, long, java.lang.String):void {
        // registers=13, insnsUnits=29, instructions=18, tries=1
        // type-ref: com.google.android.gms.games.internal.zzz
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzz.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, long, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzbd
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzbd.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, java.lang.String, int, int):void {
        // registers=12, insnsUnits=25, instructions=15, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzaa
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzaa.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String, int, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):void {
        // registers=14, insnsUnits=61, instructions=31, tries=1
        // const-string: "SnapshotContents already closed"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzaw
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.isClosed():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChange.zzdt():com.google.android.gms.common.data.BitmapTeleporter
        // invoke: com.google.android.gms.games.internal.zzd.getContext():android.content.Context
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.setTempDir(java.io.File):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.zzds():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.close():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzaw.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity, com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, boolean):void {
        // registers=6, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzam
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzam.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, boolean, int):void {
        // registers=7, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzaw
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzaw.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, boolean, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):void {
        // registers=13, insnsUnits=25, instructions=15, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzbf
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzbf.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):void {
        // registers=7, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzbf
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzbf.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzam
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzam.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzc(com.google.android.gms.games.internal.zzbp, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean, java.lang.String[]):void {
        // registers=6, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzk
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzk.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, boolean, java.lang.String[]):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int[], int, boolean):void {
        // registers=7, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzan
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzan.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, int[], int, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzar
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzar.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String[]):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zza(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzd$zzn
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd$zzn.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, long):void
    }
    public final zza(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=14, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.google.android.gms.games.internal.zzd$zzat
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgu:android.os.Binder
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd$zzat.<init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getVariant():int
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getInvitedPlayerIds():java.lang.String[]
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getAutoMatchCriteria():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, android.os.IBinder, int, java.lang.String[], android.os.Bundle, boolean, long):void
    }
    public final zza(com.google.android.gms.common.api.internal.ListenerHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzat
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzat.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zza(com.google.android.gms.games.snapshot.Snapshot):void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "Snapshot already closed"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.isClosed():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.zzds():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.close():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.drive.Contents):void
    }
    public final zza(java.lang.String, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.zza(java.lang.String, int):void
    }
    public final zza(java.lang.String, com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=5, insnsUnits=25, instructions=12, tries=1
        // const-string: "Please provide a valid serverClientId"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzx
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzx.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(java.lang.String, com.google.android.gms.games.internal.zzbp):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzat():android.os.Bundle {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd->zzgy:android.os.Bundle
        // field-ref: com.google.android.gms.games.internal.zzd->zzgy:android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzd.getConnectionHint():android.os.Bundle
    }
    public final zzau():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzau():java.lang.String
    }
    public final zzav():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzau():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzaw():com.google.android.gms.games.Player {
        // registers=3, insnsUnits=60, instructions=33, tries=4
        // type-ref: com.google.android.gms.games.PlayerBuffer
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.Player
        // type-ref: com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgq:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgq:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgq:com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.internal.zzd.checkConnected():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzcl():com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.PlayerBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.PlayerBuffer.getCount():int
        // invoke: com.google.android.gms.games.PlayerBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.Player.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.PlayerBuffer.release():void
        // invoke: com.google.android.gms.games.PlayerBuffer.release():void
    }
    public final zzax():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzaw():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzay():com.google.android.gms.games.Game {
        // registers=3, insnsUnits=60, instructions=33, tries=4
        // type-ref: com.google.android.gms.games.GameBuffer
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.Game
        // type-ref: com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgr:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgr:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.internal.zzd->zzgr:com.google.android.gms.games.GameEntity
        // invoke: com.google.android.gms.games.internal.zzd.checkConnected():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzcm():com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.GameBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.GameBuffer.getCount():int
        // invoke: com.google.android.gms.games.GameBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.Game.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.GameBuffer.release():void
        // invoke: com.google.android.gms.games.GameBuffer.release():void
    }
    public final zzaz():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzay():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):int {
        // registers=5, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.ListenerHolder, byte[], java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(byte[], java.lang.String):int {
        // registers=3, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(byte[], java.lang.String):int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(int, int, boolean):android.content.Intent {
        // registers=4, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(int, int, boolean):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(com.google.android.gms.games.PlayerEntity):android.content.Intent {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.games.PlayerEntity):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(com.google.android.gms.games.multiplayer.realtime.Room, int):android.content.Intent {
        // registers=3, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.games.multiplayer.realtime.Room, int):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(java.lang.String, boolean, boolean, int):android.content.Intent {
        // registers=5, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(java.lang.String, boolean, boolean, int):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(boolean):java.lang.String {
        // registers=2, insnsUnits=12, instructions=8, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(boolean):java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=4, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzf
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzf.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzs
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzs.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=7, insnsUnits=36, instructions=19, tries=1
        // type-ref: com.google.android.gms.games.internal.zzd$zzc
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzd$zzc.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbx.zzcp():android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zzbx.zzco():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, android.os.IBinder, android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, int):void {
        // registers=11, insnsUnits=40, instructions=23, tries=1
        // type-ref: com.google.android.gms.games.internal.zzd$zzc
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzd$zzc.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbx.zzcp():android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zzbx.zzco():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, int, android.os.IBinder, android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, int, int, int, boolean):void {
        // registers=15, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzs
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzs.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, int, int, int, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=30, instructions=14, tries=1
        // const-string: "MilestoneId must not be null"
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzm
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzm.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, boolean):void {
        // registers=6, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzr
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzr.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzr
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzr.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean, java.lang.String[]):void {
        // registers=6, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzan
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzan.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String[]):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzar
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzar.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String[]):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=5, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(com.google.android.gms.games.snapshot.Snapshot):void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.games.snapshot.Snapshot):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzb(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzf(java.lang.String):void
    }
    public final zzb(java.lang.String, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(java.lang.String, int):void
    }
    public final zzba():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzba():android.content.Intent
    }
    public final zzbb():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzba():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbc():android.content.Intent {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbc():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbd():android.content.Intent {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbd():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbe():android.content.Intent {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbe():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbf():void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(long):void
    }
    public final zzbg():void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbf():void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbh():void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzc(long):void
    }
    public final zzbi():void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbh():void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbj():void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zze(long):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbk():void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(long):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbl():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbl():android.content.Intent
    }
    public final zzbm():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbl():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbn():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbn():android.content.Intent
    }
    public final zzbo():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbn():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbp():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbp():int
    }
    public final zzbq():int {
        // registers=2, insnsUnits=12, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbp():int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbr():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbr():java.lang.String
    }
    public final zzbs():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbr():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbt():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbt():int
    }
    public final zzbu():int {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzbt():int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbv():android.content.Intent {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbv():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbw():int {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbw():int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzbx():int {
        // registers=2, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzbx():int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzby():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzby():int
    }
    public final zzbz():int {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzby():int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzc(int, int, boolean):android.content.Intent {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzc(int, int, boolean):android.content.Intent
    }
    public final zzc(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=4, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzn
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzn.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzc(com.google.android.gms.games.internal.zzbp):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzc(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzba
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzba.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzc(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzac
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzac.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzc(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzd$zzaj
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd$zzaj.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzb(com.google.android.gms.games.internal.zzbp, long):void
    }
    public final zzc(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=12, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.google.android.gms.games.internal.zzd$zzat
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgu:android.os.Binder
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd$zzat.<init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.multiplayer.realtime.RoomConfig.getInvitationId():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzbt.zza(com.google.android.gms.games.internal.zzbp, android.os.IBinder, java.lang.String, boolean, long):void
    }
    public final zzc(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzb(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzc(java.lang.String, int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzb(java.lang.String, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzca():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzca():int
    }
    public final zzcb():int {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzca():int
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzcc():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzcn():android.content.Intent
    }
    public final zzcd():android.content.Intent {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzcc():android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzce():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzce():boolean
    }
    public final zzcf():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzce():boolean
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzcg():void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzf(long):void
    }
    public final zzch():void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzcg():void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    final zzci():void {
        // registers=2, insnsUnits=21, instructions=11, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.isConnected():boolean
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzci():void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzd(int, int, boolean):android.content.Intent {
        // registers=4, insnsUnits=11, instructions=7, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzc(int, int, boolean):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzd(java.lang.String):android.content.Intent {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzd(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void {
        // registers=4, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzp
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzp.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(com.google.android.gms.games.internal.zzbp):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzd(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzba
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzba.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzc(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzd(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean):void {
        // registers=5, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzk
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzk.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zze(com.google.android.gms.games.internal.zzbp, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzd(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzc(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzd(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void {
        // registers=5, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzc(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.games.multiplayer.realtime.RoomConfig):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzd(java.lang.String, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(java.lang.String, int):void
    }
    public final zze(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzbd
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzbd.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zze(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zze(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzk
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzk.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzf(com.google.android.gms.games.internal.zzbp, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zze(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=5, insnsUnits=22, instructions=11, tries=1
        // type-ref: com.google.android.gms.games.internal.zzd$zzal
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd$zzal.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(com.google.android.gms.games.internal.zzbp, long):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zze(java.lang.String):void {
        // registers=5, insnsUnits=27, instructions=14, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbx.zzcp():android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zzbx.zzco():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzbt.zza(java.lang.String, android.os.IBinder, android.os.Bundle):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zze(java.lang.String, int):void {
        // registers=3, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzd(java.lang.String, int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzf(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzi
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzi.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzf(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzd$zzaz
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzd$zzaz.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzd(com.google.android.gms.games.internal.zzbp, boolean):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzf(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=5, insnsUnits=22, instructions=11, tries=1
        // type-ref: com.google.android.gms.games.internal.zzd$zzap
        // type-ref: com.google.android.gms.games.internal.zzbt
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd$zzap.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzc(com.google.android.gms.games.internal.zzbp, long):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzg(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzh
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzh.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzf(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzg(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzr
        // field-ref: com.google.android.gms.games.internal.zzd->zzgv:long
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzr.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zze(com.google.android.gms.games.internal.zzbp, long):void
    }
    public final zzh(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzj
        // field-ref: com.google.android.gms.games.internal.zzd->zzgo:com.google.android.gms.internal.games.zzei
        // invoke: com.google.android.gms.internal.games.zzei.flush():void
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzj.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzh(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzh(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzg(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
    public final zzi(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.android.gms.games.internal.zzbt
        // type-ref: com.google.android.gms.games.internal.zzo
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzo.<init>(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder):void
        // invoke: com.google.android.gms.games.internal.zzbt.zzg(com.google.android.gms.games.internal.zzbp, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.SecurityException):void
    }
    public final zzk(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd->zzgs:com.google.android.gms.games.internal.zzbx
        // invoke: com.google.android.gms.games.internal.zzbx.setGravity(int):void
    }
    public final zzl(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.internal.zzbt
        // invoke: com.google.android.gms.games.internal.zzd.getService():android.os.IInterface
        // invoke: com.google.android.gms.games.internal.zzbt.zzl(int):void
    }
    public final zzm(int):void {
        // registers=2, insnsUnits=9, instructions=5, tries=1
        // invoke: com.google.android.gms.games.internal.zzd.zzl(int):void
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.os.RemoteException):void
    }
}
