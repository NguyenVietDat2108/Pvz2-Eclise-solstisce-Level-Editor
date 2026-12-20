package com.google.android.gms.security;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes2.dex
public class ProviderInstaller {
    public static final java.lang.String PROVIDER_NAME;
    private static final com.google.android.gms.common.GoogleApiAvailabilityLight zza;
    private static final java.lang.Object zzb;
    private static java.lang.reflect.Method zzc;
    private static java.lang.reflect.Method zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.security.ProviderInstaller->zza:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzb:java.lang.Object
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzc:java.lang.reflect.Method
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzd:java.lang.reflect.Method
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static installIfNeeded(android.content.Context):void {
        // registers=15, insnsUnits=199, instructions=104, tries=5
        // const-string: "Context must not be null"
        // const-string: "com.google.android.gms.providerinstaller.dynamite"
        // const-string: "ProviderInstaller"
        // const-string: "Failed to load providerinstaller module: "
        // const-string: "com.google.android.gms.common.security.ProviderInstallerImpl"
        // const-string: "reportRequestStats"
        // const-string: "ProviderInstaller"
        // const-string: "Failed to report request stats: "
        // const-string: "com.google.android.gms.common.security.ProviderInstallerImpl"
        // const-string: "ProviderInstaller"
        // const-string: "Failed to get remote context"
        // const-string: "com.google.android.gms.providerinstaller.ProviderInstallerImpl"
        // type-ref: java.lang.String
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.GooglePlayServicesNotAvailableException
        // field-ref: com.google.android.gms.security.ProviderInstaller->zza:com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzb:java.lang.Object
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_HIGHEST_OR_LOCAL_VERSION_NO_FORCE_STAGING:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzd:java.lang.reflect.Method
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzd:java.lang.reflect.Method
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzd:java.lang.reflect.Method
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.verifyGooglePlayServicesIsAvailable(android.content.Context, int):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.dynamite.DynamiteModule.load(android.content.Context, com.google.android.gms.dynamite.DynamiteModule$VersionPolicy, java.lang.String):com.google.android.gms.dynamite.DynamiteModule
        // invoke: com.google.android.gms.dynamite.DynamiteModule.getModuleContext():android.content.Context
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteContext(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.security.ProviderInstaller.zzc(android.content.Context, java.lang.String, java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.security.ProviderInstaller.zzb(android.content.Context, android.content.Context, java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.GooglePlayServicesNotAvailableException.<init>(int):void
        // invoke: com.google.android.gms.security.ProviderInstaller.zzb(android.content.Context, android.content.Context, java.lang.String):void
    }
    public static installIfNeededAsync(android.content.Context, com.google.android.gms.security.ProviderInstaller$ProviderInstallListener):void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "Context must not be null"
        // const-string: "Listener must not be null"
        // const-string: "Must be called on the UI thread"
        // type-ref: com.google.android.gms.security.zza
        // type-ref: java.lang.Void[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.security.zza.<init>(android.content.Context, com.google.android.gms.security.ProviderInstaller$ProviderInstallListener):void
        // invoke: android.os.AsyncTask.execute(java.lang.Object[]):android.os.AsyncTask
    }
    static zza():com.google.android.gms.common.GoogleApiAvailabilityLight {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.security.ProviderInstaller->zza:com.google.android.gms.common.GoogleApiAvailabilityLight
    }
    private static zzb(android.content.Context, android.content.Context, java.lang.String):void {
        // registers=6, insnsUnits=89, instructions=47, tries=1
        // const-string: "insertProvider"
        // const-string: "ProviderInstaller"
        // const-string: "Failed to install provider: "
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.GooglePlayServicesNotAvailableException
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzc:java.lang.reflect.Method
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzc:java.lang.reflect.Method
        // field-ref: com.google.android.gms.security.ProviderInstaller->zzc:java.lang.reflect.Method
        // invoke: com.google.android.gms.security.ProviderInstaller.zzc(android.content.Context, java.lang.String, java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Exception.getCause():java.lang.Throwable
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.GooglePlayServicesNotAvailableException.<init>(int):void
    }
    private static zzc(android.content.Context, java.lang.String, java.lang.String, java.lang.Class[]):java.lang.reflect.Method {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
}
