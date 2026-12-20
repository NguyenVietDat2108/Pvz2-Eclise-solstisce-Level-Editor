package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFactory.java from classes.dex
public class DynamicLoaderFactory {
    private static final java.lang.String AUDIENCE_NETWORK_CODE_PATH;
    public static final java.lang.String AUDIENCE_NETWORK_DEX;
    private static final java.lang.String CODE_CACHE_DIR;
    static final java.lang.String DEX_LOADING_ERROR_MESSAGE;
    private static final int DEX_LOAD_RETRY_COUNT;
    private static final int DEX_LOAD_RETRY_DELAY_MS;
    private static final java.lang.String DYNAMIC_LOADING_BUILD_TYPE;
    public static final boolean LOAD_FROM_ASSETS;
    private static final java.lang.String OPTIMIZED_DEX_PATH;
    private static final java.util.concurrent.atomic.AtomicReference sDynamicLoader;
    private static boolean sFallbackMode;
    private static final java.util.concurrent.atomic.AtomicBoolean sInitializing;
    private static boolean sUseLegacyClassLoader;

    static <clinit>():void {
        // registers=2, insnsUnits=28, instructions=14, tries=0
        // const-string: "releaseDL"
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.BuildConfig->BUILD_TYPE:java.lang.String
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->LOAD_FROM_ASSETS:boolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sInitializing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sUseLegacyClassLoader:boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.doMakeLoader(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader
    }
    static access$100(java.lang.Throwable):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.createErrorMessage(java.lang.Throwable):java.lang.String
    }
    static access$200(android.content.Context, com.facebook.ads.internal.dynamicloading.DynamicLoader, java.lang.Throwable, boolean, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.doCallInitialize(android.content.Context, com.facebook.ads.internal.dynamicloading.DynamicLoader, java.lang.Throwable, boolean, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void
    }
    static access$300():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sInitializing:java.util.concurrent.atomic.AtomicBoolean
    }
    static access$400(java.lang.Throwable):com.facebook.ads.AudienceNetworkAds$InitResult {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.createErrorInitResult(java.lang.Throwable):com.facebook.ads.AudienceNetworkAds$InitResult
    }
    private static createErrorInitResult(java.lang.Throwable):com.facebook.ads.AudienceNetworkAds$InitResult {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$3
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$3.<init>(java.lang.Throwable):void
    }
    private static createErrorMessage(java.lang.Throwable):java.lang.String {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "Can't load Audience Network Dex. Please, check that audience_network.dex is inside of assets folder.\n"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.stackTraceToString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static createInMemoryClassLoader(android.content.Context):java.lang.ClassLoader {
        // registers=5, insnsUnits=59, instructions=28, tries=0
        // const-string: "audience_network.dex"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // type-ref: dalvik.system.InMemoryDexClassLoader
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: dalvik.system.InMemoryDexClassLoader.<init>(java.nio.ByteBuffer, java.lang.ClassLoader):void
    }
    private static doCallInitialize(android.content.Context, com.facebook.ads.internal.dynamicloading.DynamicLoader, java.lang.Throwable, boolean, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // const-string: "FBAudienceNetwork"
        // const-string: "Can't load Audience Network Dex. Please, check that audience_network.dex is inside of assets folder."
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$2
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$2.<init>(com.facebook.ads.AudienceNetworkAds$InitListener, java.lang.Throwable):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAudienceNetworkAdsApi():com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkAdsApi.onContentProviderCreated(android.content.Context):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAudienceNetworkAdsApi():com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkAdsApi.initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void
    }
    private static doMakeLoader(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=9, insnsUnits=85, instructions=41, tries=0
        // const-string: "com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl"
        // const-string: "SDK dex loading time: "
        // const-string: "FBAudienceNetwork"
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->LOAD_FROM_ASSETS:boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeAdsSdkClassLoader(android.content.Context):java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.maybeInitInternally(android.content.Context):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    private static getApplicationContextViaReflection():android.content.Context {
        // registers=4, insnsUnits=35, instructions=20, tries=1
        // const-string: "android.app.ActivityThread"
        // const-string: "currentApplication"
        // const-string: "FBAudienceNetwork"
        // const-string: "Failed to fetch Context from  ActivityThread. Audience Network SDK won't work unless you call AudienceNetworkAds.buildInitSettings().withListener(InitListener).initialize()."
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.content.Context
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getCacheCodeDirLegacy(android.content.Context, java.io.File):java.io.File {
        // registers=4, insnsUnits=20, instructions=10, tries=1
        // const-string: "code_cache"
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.mkdirChecked(java.io.File):void
        // invoke: android.content.Context.getDir(java.lang.String, int):java.io.File
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.mkdirChecked(java.io.File):void
    }
    private static getCodeCacheDir(android.content.Context, java.io.File):java.io.File {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getCodeCacheDir():java.io.File
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getCacheCodeDirLegacy(android.content.Context, java.io.File):java.io.File
    }
    public static getDynamicLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    private static getSecondaryDir(java.io.File):java.io.File {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "audience_network"
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.mkdirChecked(java.io.File):void
    }
    public static initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener, boolean):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.lang.Thread
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sInitializing:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1.<init>(android.content.Context, boolean, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    public static isFallbackMode():boolean {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sFallbackMode:boolean
    }
    private static makeAdsSdkClassLoader(android.content.Context):java.lang.ClassLoader {
        // registers=8, insnsUnits=151, instructions=70, tries=0
        // const-string: "audience_network.dex"
        // const-string: "optimized"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileOutputStream
        // type-ref: byte[]
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: dalvik.system.DexClassLoader
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sUseLegacyClassLoader:boolean
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.createInMemoryClassLoader(android.content.Context):java.lang.ClassLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLegacyAdsSdkClassLoader(android.content.Context):dalvik.system.DexClassLoader
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getCodeCacheDir(android.content.Context, java.io.File):java.io.File
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getSecondaryDir(java.io.File):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.OutputStream.flush():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.mkdirChecked(java.io.File):void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: dalvik.system.DexClassLoader.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.ClassLoader):void
    }
    private static makeLegacyAdsSdkClassLoader(android.content.Context):dalvik.system.DexClassLoader {
        // registers=7, insnsUnits=90, instructions=42, tries=0
        // const-string: "audience_network.dex"
        // const-string: "optimized"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileOutputStream
        // type-ref: byte[]
        // type-ref: dalvik.system.DexClassLoader
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: java.io.FileOutputStream.<init>(java.lang.String):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.OutputStream.flush():void
        // invoke: java.io.OutputStream.close():void
        // invoke: android.content.Context.getDir(java.lang.String, int):java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: dalvik.system.DexClassLoader.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.ClassLoader):void
    }
    public static makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=3, insnsUnits=13, instructions=10, tries=1
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader
    }
    public static makeLoader(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=5, insnsUnits=51, instructions=27, tries=3
        // const-string: "Context can not be null."
        // const-string: "FBAudienceNetwork"
        // const-string: "Can't load Audience Network Dex. Please, check that audience_network.dex is inside of assets folder."
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sFallbackMode:boolean
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.doMakeLoader(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.createErrorMessage(java.lang.Throwable):java.lang.String
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter.reportDexLoadingIssue(android.content.Context, java.lang.String, double):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.makeFallbackLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public static makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=3, insnsUnits=43, instructions=26, tries=2
        // const-string: "You must call AudienceNetworkAds.buildInitSettings(Context).initialize() before you can use Audience Network SDK."
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getApplicationContextViaReflection():android.content.Context
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    private static mkdirChecked(java.io.File):void {
        // registers=5, insnsUnits=162, instructions=70, tries=0
        // const-string: "Failed to create dir "
        // const-string: ". Parent file is null."
        // const-string: ". parent file is a dir "
        // const-string: ", a file "
        // const-string: ", exists "
        // const-string: ", readable "
        // const-string: ", writable "
        // const-string: "FBAudienceNetwork"
        // const-string: "Failed to create directory "
        // const-string: ", detailed message: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.mkdir():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.isFile():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.canRead():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.canWrite():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static setFallbackMode(boolean):void {
        // registers=3, insnsUnits=32, instructions=20, tries=1
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sFallbackMode:boolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sDynamicLoader:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sFallbackMode:boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.makeFallbackLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public static setUseLegacyClassLoader(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory->sUseLegacyClassLoader:boolean
    }
    private static stackTraceToString(java.lang.Throwable):java.lang.String {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.io.StringWriter
        // type-ref: java.io.PrintWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
}
