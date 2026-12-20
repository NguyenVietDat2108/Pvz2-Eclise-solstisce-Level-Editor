package com.google.android.gms.dynamite;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class DynamiteModule {
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy PREFER_HIGHEST_OR_LOCAL_VERSION;
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy PREFER_HIGHEST_OR_LOCAL_VERSION_NO_FORCE_STAGING;
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy PREFER_HIGHEST_OR_REMOTE_VERSION;
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy PREFER_LOCAL;
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy PREFER_REMOTE;
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy PREFER_REMOTE_VERSION_NO_FORCE_STAGING;
    public static final com.google.android.gms.dynamite.DynamiteModule$VersionPolicy zza;
    private static java.lang.Boolean zzb;
    private static java.lang.String zzc;
    private static int zzd;
    private static final java.lang.ThreadLocal zze;
    private static final java.lang.ThreadLocal zzf;
    private static final com.google.android.gms.dynamite.zzm zzg;
    private static com.google.android.gms.dynamite.zzo zzi;
    private static com.google.android.gms.dynamite.zzp zzj;
    private final android.content.Context zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=71, instructions=31, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: com.google.android.gms.dynamite.zzb
        // type-ref: com.google.android.gms.dynamite.zzc
        // type-ref: com.google.android.gms.dynamite.zzd
        // type-ref: com.google.android.gms.dynamite.zze
        // type-ref: com.google.android.gms.dynamite.zzf
        // type-ref: com.google.android.gms.dynamite.zzg
        // type-ref: com.google.android.gms.dynamite.zzh
        // type-ref: com.google.android.gms.dynamite.zzi
        // type-ref: com.google.android.gms.dynamite.zzj
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zze:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzg:com.google.android.gms.dynamite.zzm
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_REMOTE:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_LOCAL:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_REMOTE_VERSION_NO_FORCE_STAGING:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_HIGHEST_OR_LOCAL_VERSION:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_HIGHEST_OR_LOCAL_VERSION_NO_FORCE_STAGING:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_HIGHEST_OR_REMOTE_VERSION:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zza:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: com.google.android.gms.dynamite.zzb.<init>():void
        // invoke: com.google.android.gms.dynamite.zzc.<init>():void
        // invoke: com.google.android.gms.dynamite.zzd.<init>():void
        // invoke: com.google.android.gms.dynamite.zze.<init>():void
        // invoke: com.google.android.gms.dynamite.zzf.<init>():void
        // invoke: com.google.android.gms.dynamite.zzg.<init>():void
        // invoke: com.google.android.gms.dynamite.zzh.<init>():void
        // invoke: com.google.android.gms.dynamite.zzi.<init>():void
        // invoke: com.google.android.gms.dynamite.zzj.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzh:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public static getLocalVersion(android.content.Context, java.lang.String):int {
        // registers=7, insnsUnits=208, instructions=99, tries=1
        // const-string: "DynamiteModule"
        // const-string: "com.google.android.gms.dynamite.descriptors."
        // const-string: "."
        // const-string: "ModuleDescriptor"
        // const-string: "MODULE_ID"
        // const-string: "MODULE_VERSION"
        // const-string: "Module descriptor id '"
        // const-string: "' didn't match expected id '"
        // const-string: "'"
        // const-string: "Failed to load module descriptor class: "
        // const-string: "Local module descriptor class for "
        // const-string: " not found."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.reflect.Field.getInt(java.lang.Object):int
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static getRemoteVersion(android.content.Context, java.lang.String):int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zza(android.content.Context, java.lang.String, boolean):int
    }
    public static load(android.content.Context, com.google.android.gms.dynamite.DynamiteModule$VersionPolicy, java.lang.String):com.google.android.gms.dynamite.DynamiteModule {
        // registers=22, insnsUnits=792, instructions=394, tries=19
        // const-string: "DynamiteModule"
        // const-string: "Considering local module "
        // const-string: ":"
        // const-string: " and remote module "
        // const-string: ":"
        // const-string: "DynamiteModule"
        // const-string: "Selected remote version of "
        // const-string: ", version >= "
        // const-string: "DynamiteModule"
        // const-string: "Dynamite loader version >= 2, using loadModule2NoCrashUtils"
        // const-string: "DynamiteModule"
        // const-string: "Dynamite loader version < 2, falling back to loadModule2"
        // const-string: "Failed to get module context"
        // const-string: "No result cursor"
        // const-string: "DynamiteLoaderV2 was not cached."
        // const-string: "DynamiteModule"
        // const-string: "Selected remote version of "
        // const-string: ", version >= "
        // const-string: "No cached result cursor holder"
        // const-string: "DynamiteModule"
        // const-string: "IDynamite loader version = 2"
        // const-string: "DynamiteModule"
        // const-string: "Dynamite loader version < 2, falling back to createModuleContext"
        // const-string: "Failed to load remote module."
        // const-string: "Failed to create IDynamiteLoader."
        // const-string: "Failed to determine which loading route to use."
        // const-string: "Failed to load remote module."
        // const-string: "Failed to load remote module."
        // const-string: "DynamiteModule"
        // const-string: "Failed to load remote module: "
        // const-string: "Remote load failed. No local fallback found."
        // const-string: "VersionPolicy returned invalid code:"
        // const-string: "No acceptable module found. Local version is "
        // const-string: " and remote version is "
        // const-string: "."
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // type-ref: com.google.android.gms.dynamite.zzk
        // type-ref: com.google.android.gms.dynamite.zzk
        // type-ref: java.lang.Long
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.dynamite.zzk
        // type-ref: android.content.Context
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.dynamite.zzk
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // type-ref: android.content.Context
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.dynamite.zzl
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zze:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzg:com.google.android.gms.dynamite.zzm
        // field-ref: com.google.android.gms.dynamite.zzn->zza:int
        // field-ref: com.google.android.gms.dynamite.zzn->zzb:int
        // field-ref: com.google.android.gms.dynamite.zzn->zzc:int
        // field-ref: com.google.android.gms.dynamite.zzn->zza:int
        // field-ref: com.google.android.gms.dynamite.zzn->zzb:int
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.zzn->zzb:int
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzj:com.google.android.gms.dynamite.zzp
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzd:int
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.zzn->zza:int
        // field-ref: com.google.android.gms.dynamite.zzn->zzc:int
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zze:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.zzn->zza:int
        // field-ref: com.google.android.gms.dynamite.zzn->zzb:int
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zze:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.dynamite.zzk.<init>(com.google.android.gms.dynamite.zzb):void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$VersionPolicy.zza(android.content.Context, java.lang.String, com.google.android.gms.dynamite.zzm):com.google.android.gms.dynamite.zzn
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzd(android.content.Context, java.lang.String):com.google.android.gms.dynamite.DynamiteModule
        // invoke: java.lang.ThreadLocal.remove():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzp.zzf(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, int, com.google.android.gms.dynamic.IObjectWrapper):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzp.zze(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, int, com.google.android.gms.dynamic.IObjectWrapper):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.dynamite.DynamiteModule.<init>(android.content.Context):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzf(android.content.Context):com.google.android.gms.dynamite.zzo
        // invoke: com.google.android.gms.dynamite.zzo.zzi():int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzo.zzk(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, int, com.google.android.gms.dynamic.IObjectWrapper):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzo.zzg(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, int):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzo.zze(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, int):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.dynamite.DynamiteModule.<init>(android.content.Context):void
        // invoke: java.lang.ThreadLocal.remove():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.common.util.CrashUtils.addDynamiteErrorToDropBox(android.content.Context, java.lang.Throwable):boolean
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, java.lang.Throwable, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, java.lang.Throwable, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.zzl.<init>(int, int):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$VersionPolicy.zza(android.content.Context, java.lang.String, com.google.android.gms.dynamite.zzm):com.google.android.gms.dynamite.zzn
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzd(android.content.Context, java.lang.String):com.google.android.gms.dynamite.DynamiteModule
        // invoke: java.lang.ThreadLocal.remove():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, java.lang.Throwable, com.google.android.gms.dynamite.zzb):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: java.lang.ThreadLocal.remove():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
    public static zza(android.content.Context, java.lang.String, boolean):int {
        // registers=12, insnsUnits=440, instructions=238, tries=27
        // const-string: "sClassLoader"
        // const-string: "com.google.android.gms"
        // const-string: "DynamiteModule"
        // const-string: "Failed to load module via V2: "
        // const-string: "DynamiteModule"
        // const-string: "Failed to retrieve remote module version: "
        // const-string: "DynamiteModule"
        // const-string: "Failed to retrieve remote module version."
        // const-string: "DynamiteModule"
        // const-string: "IDynamite loader version = 2, no high precision latency measurement."
        // const-string: "DynamiteModule"
        // const-string: "IDynamite loader version < 2, falling back to getModuleVersion2"
        // const-string: "DynamiteModule"
        // const-string: "Failed to retrieve remote module version: "
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$DynamiteLoaderClassLoader
        // type-ref: java.lang.ClassLoader
        // type-ref: dalvik.system.DelegateLastClassLoader
        // type-ref: com.google.android.gms.dynamite.zza
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // type-ref: android.database.Cursor
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzb:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzc:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzc:java.lang.String
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzc:java.lang.String
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzb:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getDeclaringClass():java.lang.Class
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ClassLoader.getSystemClassLoader():java.lang.ClassLoader
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zze(java.lang.ClassLoader):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.ClassLoader.getSystemClassLoader():java.lang.ClassLoader
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzb(android.content.Context, java.lang.String, boolean):int
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.ClassLoader.getSystemClassLoader():java.lang.ClassLoader
        // invoke: dalvik.system.DelegateLastClassLoader.<init>(java.lang.String, java.lang.ClassLoader):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.ClassLoader.getSystemClassLoader():java.lang.ClassLoader
        // invoke: com.google.android.gms.dynamite.zza.<init>(java.lang.String, java.lang.ClassLoader):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zze(java.lang.ClassLoader):void
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.ClassLoader.getSystemClassLoader():java.lang.ClassLoader
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzb(android.content.Context, java.lang.String, boolean):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzf(android.content.Context):com.google.android.gms.dynamite.zzo
        // invoke: com.google.android.gms.dynamite.zzo.zzi():int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.dynamite.zzo.zzj(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, boolean, long):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzc(android.database.Cursor):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzo.zzh(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, boolean):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamite.zzo.zzf(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, boolean):int
        // invoke: android.os.RemoteException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.common.util.CrashUtils.addDynamiteErrorToDropBox(android.content.Context, java.lang.Throwable):boolean
    }
    private static zzb(android.content.Context, java.lang.String, boolean):int {
        // registers=12, insnsUnits=173, instructions=99, tries=8
        // const-string: "api_force_staging"
        // const-string: "api"
        // const-string: "content"
        // const-string: "com.google.android.gms.chimera"
        // const-string: "requestStartTime"
        // const-string: "loaderVersion"
        // const-string: "DynamiteModule"
        // const-string: "Failed to retrieve remote module version."
        // const-string: "Failed to connect to dynamite module ContentResolver."
        // const-string: "V2 version check failed"
        // type-ref: java.lang.Long
        // type-ref: android.net.Uri$Builder
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzf:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzc:java.lang.String
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzd:int
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.path(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendPath(java.lang.String):android.net.Uri$Builder
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule.zzc(android.database.Cursor):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, com.google.android.gms.dynamite.zzb):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, java.lang.Throwable, com.google.android.gms.dynamite.zzb):void
        // invoke: android.database.Cursor.close():void
    }
    private static zzc(android.database.Cursor):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.android.gms.dynamite.zzk
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zze:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // field-ref: com.google.android.gms.dynamite.zzk->zza:android.database.Cursor
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
    }
    private static zzd(android.content.Context, java.lang.String):com.google.android.gms.dynamite.DynamiteModule {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "Selected local version of "
        // const-string: "DynamiteModule"
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.dynamite.DynamiteModule.<init>(android.content.Context):void
    }
    private static zze(java.lang.ClassLoader):void {
        // registers=4, insnsUnits=64, instructions=39, tries=1
        // const-string: "com.google.android.gms.dynamiteloader.DynamiteLoaderV2"
        // const-string: "com.google.android.gms.dynamite.IDynamiteLoaderV2"
        // const-string: "Failed to instantiate dynamite loader"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.dynamite.zzp
        // type-ref: com.google.android.gms.dynamite.zzp
        // type-ref: com.google.android.gms.dynamite.zzp
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzj:com.google.android.gms.dynamite.zzp
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.dynamite.zzp.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, java.lang.Throwable, com.google.android.gms.dynamite.zzb):void
    }
    private static zzf(android.content.Context):com.google.android.gms.dynamite.zzo {
        // registers=6, insnsUnits=98, instructions=56, tries=3
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gms.chimera.container.DynamiteLoaderImpl"
        // const-string: "com.google.android.gms.dynamite.IDynamiteLoader"
        // const-string: "DynamiteModule"
        // const-string: "Failed to load IDynamiteLoader from GmsCore: "
        // type-ref: com.google.android.gms.dynamite.DynamiteModule
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.dynamite.zzo
        // type-ref: com.google.android.gms.dynamite.zzo
        // type-ref: com.google.android.gms.dynamite.zzo
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzi:com.google.android.gms.dynamite.zzo
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzi:com.google.android.gms.dynamite.zzo
        // invoke: android.content.Context.createPackageContext(java.lang.String, int):android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.dynamite.zzo.<init>(android.os.IBinder):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public getModuleContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzh:android.content.Context
    }
    public instantiate(java.lang.String):android.os.IBinder {
        // registers=6, insnsUnits=51, instructions=29, tries=1
        // const-string: "Failed to instantiate module class: "
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.dynamite.DynamiteModule$LoadingException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->zzh:android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.dynamite.DynamiteModule$LoadingException.<init>(java.lang.String, java.lang.Throwable, com.google.android.gms.dynamite.zzb):void
    }
}
