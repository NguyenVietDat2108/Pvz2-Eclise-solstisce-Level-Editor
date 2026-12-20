package com.google.firebase.crashlytics.ndk;
// SourceFile: JniNativeApi.java from classes2.dex
class JniNativeApi implements com.google.firebase.crashlytics.ndk.NativeApi {
    private static final java.io.FilenameFilter APK_FILTER;
    private static final boolean LIB_CRASHLYTICS_LOADED;
    private final android.content.Context context;

    static <clinit>():void {
        // registers=4, insnsUnits=44, instructions=22, tries=1
        // const-string: "crashlytics"
        // const-string: "libcrashlytics could not be loaded. This APK may not have been compiled for this device's architecture. NDK crashes will not be reported to Crashlytics:\n"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.ndk.-$$Lambda$JniNativeApi$ghN7sI30dtqhxuXhBjVGZNwcOUQ->INSTANCE:com.google.firebase.crashlytics.ndk.-$$Lambda$JniNativeApi$ghN7sI30dtqhxuXhBjVGZNwcOUQ
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->APK_FILTER:java.io.FilenameFilter
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->LIB_CRASHLYTICS_LOADED:boolean
        // invoke: java.lang.System.loadLibrary(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.UnsatisfiedLinkError.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public static addSplitSourceDirs(java.util.List, android.content.pm.PackageInfo):void {
        // registers=8, insnsUnits=165, instructions=77, tries=0
        // const-string: "files/splitcompat/%s/verified-splits"
        // const-string: "No dynamic features found at "
        // const-string: "Found "
        // const-string: " APKs in "
        // const-string: "Adding "
        // const-string: " to classpath."
        // type-ref: java.io.File
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->splitSourceDirs:java.lang.String[]
        // field-ref: android.content.pm.ApplicationInfo->splitSourceDirs:java.lang.String[]
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->APK_FILTER:java.io.FilenameFilter
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.getVersionCodeAsString(android.content.pm.PackageInfo):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.io.File.listFiles(java.io.FilenameFilter):java.io.File[]
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static getPackageInfoFlags():int {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    private static getVersionCodeAsString(android.content.pm.PackageInfo):java.lang.String {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.pm.PackageInfo.getLongVersionCode():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
    public static isAtLeastLollipop():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    static lambda$static$0(java.io.File, java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: ".apk"
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
    private native nativeInit(java.lang.String[], java.lang.Object):boolean {
    }
    public initialize(java.lang.String, android.content.res.AssetManager):boolean {
        // registers=9, insnsUnits=38, instructions=23, tries=0
        // type-ref: java.lang.String[]
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->LIB_CRASHLYTICS_LOADED:boolean
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.makePackagePaths(java.lang.String):java.lang.String[]
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.nativeInit(java.lang.String[], java.lang.Object):boolean
    }
    public makePackagePaths(java.lang.String):java.lang.String[] {
        // registers=9, insnsUnits=233, instructions=111, tries=1
        // const-string: "arm"
        // const-string: "arm64"
        // const-string: ".apk"
        // const-string: "!/lib/"
        // const-string: "java.library.path"
        // const-string: "Unable to compose package paths"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.ndk.JniNativeApi->context:android.content.Context
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->sourceDir:java.lang.String
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->sharedLibraryFiles:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->sharedLibraryFiles:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->nativeLibraryDir:java.lang.String
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->nativeLibraryDir:java.lang.String
        // field-ref: java.io.File->pathSeparator:java.lang.String
        // field-ref: java.io.File->pathSeparator:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.getPackageInfoFlags():int
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.isAtLeastLollipop():boolean
        // invoke: com.google.firebase.crashlytics.ndk.JniNativeApi.addSplitSourceDirs(java.util.List, android.content.pm.PackageInfo):void
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
