package androidx.core.content;
// SourceFile: ContextCompat.java from classes.dex
public class ContextCompat {
    private static final java.lang.String TAG;
    private static final java.lang.Object sLock;
    private static final java.lang.Object sSync;
    private static android.util.TypedValue sTempValue;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // field-ref: androidx.core.content.ContextCompat->sLock:java.lang.Object
        // field-ref: androidx.core.content.ContextCompat->sSync:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkSelfPermission(android.content.Context, java.lang.String):int {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "permission is null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.os.Process.myPid():int
        // invoke: android.os.Process.myUid():int
        // invoke: android.content.Context.checkPermission(java.lang.String, int, int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static createDeviceProtectedStorageContext(android.content.Context):android.content.Context {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api24Impl.createDeviceProtectedStorageContext(android.content.Context):android.content.Context
    }
    private static createFilesDir(java.io.File):java.io.File {
        // registers=5, insnsUnits=48, instructions=26, tries=1
        // const-string: "ContextCompat"
        // const-string: "Unable to create files subdir "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.content.ContextCompat->sSync:java.lang.Object
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static getAttributionTag(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api30Impl.getAttributionTag(android.content.Context):java.lang.String
    }
    public static getCodeCacheDir(android.content.Context):java.io.File {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // const-string: "code_cache"
        // type-ref: java.io.File
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // invoke: androidx.core.content.ContextCompat$Api21Impl.getCodeCacheDir(android.content.Context):java.io.File
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.core.content.ContextCompat.createFilesDir(java.io.File):java.io.File
    }
    public static getColor(android.content.Context, int):int {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api23Impl.getColor(android.content.Context, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getColor(int):int
    }
    public static getColorStateList(android.content.Context, int):android.content.res.ColorStateList {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.core.content.res.ResourcesCompat.getColorStateList(android.content.res.Resources, int, android.content.res.Resources$Theme):android.content.res.ColorStateList
    }
    public static getDataDir(android.content.Context):java.io.File {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.io.File
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // invoke: androidx.core.content.ContextCompat$Api24Impl.getDataDir(android.content.Context):java.io.File
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String):void
    }
    public static getDrawable(android.content.Context, int):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=67, instructions=37, tries=2
        // type-ref: android.util.TypedValue
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.ContextCompat->sLock:java.lang.Object
        // field-ref: androidx.core.content.ContextCompat->sTempValue:android.util.TypedValue
        // field-ref: androidx.core.content.ContextCompat->sTempValue:android.util.TypedValue
        // field-ref: androidx.core.content.ContextCompat->sTempValue:android.util.TypedValue
        // field-ref: androidx.core.content.ContextCompat->sTempValue:android.util.TypedValue
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: androidx.core.content.ContextCompat$Api21Impl.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getValue(int, android.util.TypedValue, boolean):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
    }
    public static getExternalCacheDirs(android.content.Context):java.io.File[] {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.io.File[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api19Impl.getExternalCacheDirs(android.content.Context):java.io.File[]
        // invoke: android.content.Context.getExternalCacheDir():java.io.File
    }
    public static getExternalFilesDirs(android.content.Context, java.lang.String):java.io.File[] {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.io.File[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api19Impl.getExternalFilesDirs(android.content.Context, java.lang.String):java.io.File[]
        // invoke: android.content.Context.getExternalFilesDir(java.lang.String):java.io.File
    }
    public static getMainExecutor(android.content.Context):java.util.concurrent.Executor {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.os.Handler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api28Impl.getMainExecutor(android.content.Context):java.util.concurrent.Executor
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.core.os.ExecutorCompat.create(android.os.Handler):java.util.concurrent.Executor
    }
    public static getNoBackupFilesDir(android.content.Context):java.io.File {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // const-string: "no_backup"
        // type-ref: java.io.File
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->dataDir:java.lang.String
        // invoke: androidx.core.content.ContextCompat$Api21Impl.getNoBackupFilesDir(android.content.Context):java.io.File
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: androidx.core.content.ContextCompat.createFilesDir(java.io.File):java.io.File
    }
    public static getObbDirs(android.content.Context):java.io.File[] {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.io.File[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api19Impl.getObbDirs(android.content.Context):java.io.File[]
        // invoke: android.content.Context.getObbDir():java.io.File
    }
    public static getSystemService(android.content.Context, java.lang.Class):java.lang.Object {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api23Impl.getSystemService(android.content.Context, java.lang.Class):java.lang.Object
        // invoke: androidx.core.content.ContextCompat.getSystemServiceName(android.content.Context, java.lang.Class):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static getSystemServiceName(android.content.Context, java.lang.Class):java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.ContextCompat$LegacyServiceMapHolder->SERVICES:java.util.HashMap
        // invoke: androidx.core.content.ContextCompat$Api23Impl.getSystemServiceName(android.content.Context, java.lang.Class):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public static isDeviceProtectedStorage(android.content.Context):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api24Impl.isDeviceProtectedStorage(android.content.Context):boolean
    }
    public static startActivities(android.content.Context, android.content.Intent[]):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.content.ContextCompat.startActivities(android.content.Context, android.content.Intent[], android.os.Bundle):boolean
    }
    public static startActivities(android.content.Context, android.content.Intent[], android.os.Bundle):boolean {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api16Impl.startActivities(android.content.Context, android.content.Intent[], android.os.Bundle):void
        // invoke: android.content.Context.startActivities(android.content.Intent[]):void
    }
    public static startActivity(android.content.Context, android.content.Intent, android.os.Bundle):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api16Impl.startActivity(android.content.Context, android.content.Intent, android.os.Bundle):void
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    public static startForegroundService(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat$Api26Impl.startForegroundService(android.content.Context, android.content.Intent):android.content.ComponentName
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
}
