package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class WorkSourceUtil {
    private static final int zza;
    private static final java.lang.reflect.Method zzb;
    private static final java.lang.reflect.Method zzc;
    private static final java.lang.reflect.Method zzd;
    private static final java.lang.reflect.Method zze;
    private static final java.lang.reflect.Method zzf;
    private static final java.lang.reflect.Method zzg;
    private static final java.lang.reflect.Method zzh;

    static <clinit>():void {
        // registers=8, insnsUnits=176, instructions=97, tries=7
        // const-string: "add"
        // const-string: "size"
        // const-string: "get"
        // const-string: "getName"
        // const-string: "WorkSourceUtil"
        // const-string: "createWorkChain"
        // const-string: "Missing WorkChain API createWorkChain"
        // const-string: "android.os.WorkSource$WorkChain"
        // const-string: "addNode"
        // const-string: "Missing WorkChain class"
        // type-ref: java.lang.Class[]
        // type-ref: android.os.WorkSource
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.os.WorkSource
        // type-ref: android.os.WorkSource
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: android.os.WorkSource
        // type-ref: java.lang.Class[]
        // type-ref: android.os.WorkSource
        // type-ref: android.os.WorkSource
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zza:int
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzb:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzc:java.lang.reflect.Method
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzd:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zze:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzf:java.lang.reflect.Method
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzg:java.lang.reflect.Method
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzh:java.lang.reflect.Method
        // invoke: android.os.Process.myUid():int
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastJellyBeanMR2():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastJellyBeanMR2():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastP():boolean
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastP():boolean
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromPackage(android.content.Context, java.lang.String):android.os.WorkSource {
        // registers=5, insnsUnits=82, instructions=43, tries=1
        // const-string: "WorkSourceUtil"
        // const-string: "Could not get applicationInfo from package: "
        // const-string: "Could not find package: "
        // type-ref: java.lang.String
        // type-ref: android.os.WorkSource
        // type-ref: java.lang.String
        // field-ref: android.content.pm.ApplicationInfo->uid:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.os.WorkSource.<init>():void
        // invoke: com.google.android.gms.common.util.WorkSourceUtil.zza(android.os.WorkSource, int, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static fromPackageAndModuleExperimentalPi(android.content.Context, java.lang.String, java.lang.String):android.os.WorkSource {
        // registers=12, insnsUnits=151, instructions=80, tries=2
        // const-string: "WorkSourceUtil"
        // const-string: "Could not get applicationInfo from package: "
        // const-string: "Could not find package: "
        // const-string: "Unable to assign chained blame through WorkSource"
        // const-string: "Unexpected null arguments"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.WorkSource
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->uid:int
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzg:java.lang.reflect.Method
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzh:java.lang.reflect.Method
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zza:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.os.WorkSource.<init>():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.util.WorkSourceUtil.zza(android.os.WorkSource, int, java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static getNames(android.os.WorkSource):java.util.List {
        // registers=11, insnsUnits=86, instructions=47, tries=2
        // const-string: "Unable to assign blame through WorkSource"
        // const-string: "WorkSourceUtil"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzd:java.lang.reflect.Method
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzf:java.lang.reflect.Method
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.util.Strings.isEmptyOrWhitespace(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static hasWorkSourcePermission(android.content.Context):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // const-string: "android.permission.UPDATE_DEVICE_STATS"
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.checkPermission(java.lang.String, java.lang.String):int
    }
    public static zza(android.os.WorkSource, int, java.lang.String):void {
        // registers=9, insnsUnits=51, instructions=28, tries=2
        // const-string: "Unable to assign blame through WorkSource"
        // const-string: "WorkSourceUtil"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzc:java.lang.reflect.Method
        // field-ref: com.google.android.gms.common.util.WorkSourceUtil->zzb:java.lang.reflect.Method
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
