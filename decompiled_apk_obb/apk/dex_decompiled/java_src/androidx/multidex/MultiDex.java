package androidx.multidex;
// SourceFile: MultiDex.java from classes.dex
public final class MultiDex {
    private static final java.lang.String CODE_CACHE_NAME;
    private static final java.lang.String CODE_CACHE_SECONDARY_FOLDER_NAME;
    private static final boolean IS_VM_MULTIDEX_CAPABLE;
    private static final int MAX_SUPPORTED_SDK_VERSION;
    private static final int MIN_SDK_VERSION;
    private static final java.lang.String NO_KEY_PREFIX;
    private static final java.lang.String OLD_SECONDARY_FOLDER_NAME;
    static final java.lang.String TAG;
    private static final int VM_WITH_MULTIDEX_VERSION_MAJOR;
    private static final int VM_WITH_MULTIDEX_VERSION_MINOR;
    private static final java.util.Set installedApk;

    static <clinit>():void {
        // registers=1, insnsUnits=20, instructions=10, tries=0
        // const-string: "java.vm.version"
        // type-ref: java.util.HashSet
        // field-ref: androidx.multidex.MultiDex->installedApk:java.util.Set
        // field-ref: androidx.multidex.MultiDex->IS_VM_MULTIDEX_CAPABLE:boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: androidx.multidex.MultiDex.isVMMultidexCapable(java.lang.String):boolean
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(java.lang.Object, java.lang.String):java.lang.reflect.Field {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.multidex.MultiDex.findField(java.lang.Object, java.lang.String):java.lang.reflect.Field
    }
    static access$100(java.lang.Object, java.lang.String, java.lang.Object[]):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.multidex.MultiDex.expandFieldArray(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    static access$200(java.lang.Object, java.lang.String, java.lang.Class[]):java.lang.reflect.Method {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.multidex.MultiDex.findMethod(java.lang.Object, java.lang.String, java.lang.Class[]):java.lang.reflect.Method
    }
    private static clearOldDexDir(android.content.Context):void {
        // registers=9, insnsUnits=238, instructions=106, tries=0
        // const-string: "secondary-dexes"
        // const-string: "Clearing old secondary dex dir ("
        // const-string: ")."
        // const-string: "MultiDex"
        // const-string: "Failed to list secondary dex dir content ("
        // const-string: "Trying to delete old file "
        // const-string: " of size "
        // const-string: "Failed to delete old file "
        // const-string: "Deleted old file "
        // const-string: "Failed to delete secondary dex dir "
        // const-string: "Deleted old secondary dex dir "
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.length():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private static doInstallation(android.content.Context, java.io.File, java.io.File, java.lang.String, java.lang.String, boolean):void {
        // registers=11, insnsUnits=157, instructions=80, tries=11
        // const-string: "MultiDex"
        // const-string: "MultiDex is not guaranteed to work in SDK version "
        // const-string: ": SDK version higher than "
        // const-string: " should be backed by "
        // const-string: "runtime with built-in multidex capabilty but it's not the "
        // const-string: "case here: java.vm.version=\""
        // const-string: "java.vm.version"
        // const-string: "\""
        // const-string: "MultiDex"
        // const-string: "Something went wrong when trying to clear old MultiDex extraction, continuing without cleaning."
        // const-string: "MultiDex"
        // const-string: "Failed to install extracted secondary dex files, retrying with forced extraction"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.multidex.MultiDexExtractor
        // field-ref: androidx.multidex.MultiDex->installedApk:java.util.Set
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDex.getDexClassloader(android.content.Context):java.lang.ClassLoader
        // invoke: androidx.multidex.MultiDex.clearOldDexDir(android.content.Context):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.multidex.MultiDex.getDexDir(android.content.Context, java.io.File, java.lang.String):java.io.File
        // invoke: androidx.multidex.MultiDexExtractor.<init>(java.io.File, java.io.File):void
        // invoke: androidx.multidex.MultiDexExtractor.load(android.content.Context, java.lang.String, boolean):java.util.List
        // invoke: androidx.multidex.MultiDex.installSecondaryDexes(java.lang.ClassLoader, java.io.File, java.util.List):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.multidex.MultiDexExtractor.load(android.content.Context, java.lang.String, boolean):java.util.List
        // invoke: androidx.multidex.MultiDex.installSecondaryDexes(java.lang.ClassLoader, java.io.File, java.util.List):void
        // invoke: androidx.multidex.MultiDexExtractor.close():void
        // invoke: androidx.multidex.MultiDexExtractor.close():void
    }
    private static expandFieldArray(java.lang.Object, java.lang.String, java.lang.Object[]):void {
        // registers=7, insnsUnits=45, instructions=25, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: androidx.multidex.MultiDex.findField(java.lang.Object, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
    }
    private static findField(java.lang.Object, java.lang.String):java.lang.reflect.Field {
        // registers=5, insnsUnits=63, instructions=31, tries=1
        // const-string: "Field "
        // const-string: " not found in "
        // type-ref: java.lang.NoSuchFieldException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.isAccessible():boolean
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NoSuchFieldException.<init>(java.lang.String):void
    }
    private static findMethod(java.lang.Object, java.lang.String, java.lang.Class[]):java.lang.reflect.Method {
        // registers=6, insnsUnits=75, instructions=36, tries=1
        // const-string: "Method "
        // const-string: " with parameters "
        // const-string: " not found in "
        // type-ref: java.lang.NoSuchMethodException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.isAccessible():boolean
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NoSuchMethodException.<init>(java.lang.String):void
    }
    private static getApplicationInfo(android.content.Context):android.content.pm.ApplicationInfo {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: "MultiDex"
        // const-string: "Failure while trying to obtain ApplicationInfo from Context. Must be running in test mode. Skip patching."
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getDexClassloader(android.content.Context):java.lang.ClassLoader {
        // registers=5, insnsUnits=41, instructions=23, tries=1
        // const-string: "MultiDex"
        // const-string: "Context class loader is null or not dex-capable. Must be running in test mode. Skip patching."
        // const-string: "Failure while trying to obtain Context class loader. Must be running in test mode. Skip patching."
        // type-ref: dalvik.system.BaseDexClassLoader
        // type-ref: dalvik.system.DexClassLoader
        // type-ref: dalvik.system.PathClassLoader
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private static getDexDir(android.content.Context, java.io.File, java.lang.String):java.io.File {
        // registers=5, insnsUnits=32, instructions=14, tries=1
        // const-string: "code_cache"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: androidx.multidex.MultiDex.mkdirChecked(java.io.File):void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: androidx.multidex.MultiDex.mkdirChecked(java.io.File):void
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: androidx.multidex.MultiDex.mkdirChecked(java.io.File):void
    }
    public static install(android.content.Context):void {
        // registers=8, insnsUnits=139, instructions=64, tries=1
        // const-string: "MultiDex"
        // const-string: "Installing application"
        // const-string: "VM has multidex support, MultiDex support library is disabled."
        // const-string: "No ApplicationInfo available, i.e. running on a test Context: MultiDex support library is disabled."
        // const-string: "secondary-dexes"
        // const-string: ""
        // const-string: "install done"
        // const-string: "MultiDex installation failure"
        // const-string: "MultiDex installation failed ("
        // const-string: ")."
        // const-string: "MultiDex installation failed. SDK "
        // const-string: " is unsupported. Min SDK version is "
        // const-string: "."
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDex->IS_VM_MULTIDEX_CAPABLE:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->sourceDir:java.lang.String
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDex.getApplicationInfo(android.content.Context):android.content.pm.ApplicationInfo
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: androidx.multidex.MultiDex.doInstallation(android.content.Context, java.io.File, java.io.File, java.lang.String, java.lang.String, boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static installInstrumentation(android.content.Context, android.content.Context):void {
        // registers=14, insnsUnits=201, instructions=93, tries=1
        // const-string: "MultiDex"
        // const-string: "Installing instrumentation"
        // const-string: "VM has multidex support, MultiDex support library is disabled."
        // const-string: "."
        // const-string: "No ApplicationInfo available for instrumentation, i.e. running on a test Context: MultiDex support library is disabled."
        // const-string: "No ApplicationInfo available, i.e. running on a test Context: MultiDex support library is disabled."
        // const-string: "secondary-dexes"
        // const-string: "secondary-dexes"
        // const-string: ""
        // const-string: "Installation done"
        // const-string: "MultiDex installation failure"
        // const-string: "MultiDex installation failed ("
        // const-string: ")."
        // const-string: "MultiDex installation failed. SDK "
        // const-string: " is unsupported. Min SDK version is "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.multidex.MultiDex->IS_VM_MULTIDEX_CAPABLE:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // field-ref: android.content.pm.ApplicationInfo->sourceDir:java.lang.String
        // field-ref: android.content.pm.ApplicationInfo->sourceDir:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDex.getApplicationInfo(android.content.Context):android.content.pm.ApplicationInfo
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.multidex.MultiDex.getApplicationInfo(android.content.Context):android.content.pm.ApplicationInfo
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.multidex.MultiDex.doInstallation(android.content.Context, java.io.File, java.io.File, java.lang.String, java.lang.String, boolean):void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: androidx.multidex.MultiDex.doInstallation(android.content.Context, java.io.File, java.io.File, java.lang.String, java.lang.String, boolean):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private static installSecondaryDexes(java.lang.ClassLoader, java.io.File, java.util.List):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.multidex.MultiDex$V19.install(java.lang.ClassLoader, java.util.List, java.io.File):void
        // invoke: androidx.multidex.MultiDex$V14.install(java.lang.ClassLoader, java.util.List):void
        // invoke: androidx.multidex.MultiDex$V4.install(java.lang.ClassLoader, java.util.List):void
    }
    static isVMMultidexCapable(java.lang.String):boolean {
        // registers=6, insnsUnits=89, instructions=47, tries=1
        // const-string: "."
        // const-string: "VM with version "
        // const-string: " has multidex support"
        // const-string: " does not have multidex support"
        // const-string: "MultiDex"
        // type-ref: java.util.StringTokenizer
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.StringTokenizer.hasMoreTokens():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.util.StringTokenizer.hasMoreTokens():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    private static mkdirChecked(java.io.File):void {
        // registers=5, insnsUnits=157, instructions=68, tries=0
        // const-string: "Failed to create dir "
        // const-string: "MultiDex"
        // const-string: ". Parent file is null."
        // const-string: ". parent file is a dir "
        // const-string: ", a file "
        // const-string: ", exists "
        // const-string: ", readable "
        // const-string: ", writable "
        // const-string: "Failed to create directory "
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
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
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
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
