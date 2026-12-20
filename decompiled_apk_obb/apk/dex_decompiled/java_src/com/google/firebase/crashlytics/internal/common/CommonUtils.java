package com.google.firebase.crashlytics.internal.common;
// SourceFile: CommonUtils.java from classes2.dex
public class CommonUtils {
    static final int BYTES_IN_A_GIGABYTE;
    static final int BYTES_IN_A_KILOBYTE;
    static final int BYTES_IN_A_MEGABYTE;
    public static final int DEVICE_STATE_BETAOS;
    public static final int DEVICE_STATE_COMPROMISEDLIBRARIES;
    public static final int DEVICE_STATE_DEBUGGERATTACHED;
    public static final int DEVICE_STATE_ISSIMULATOR;
    public static final int DEVICE_STATE_JAILBROKEN;
    public static final int DEVICE_STATE_VENDORINTERNAL;
    private static final java.lang.String GOLDFISH;
    private static final char[] HEX_VALUES;
    static final java.lang.String LEGACY_MAPPING_FILE_ID_RESOURCE_NAME;
    public static final java.lang.String LEGACY_SHARED_PREFS_NAME;
    static final java.lang.String MAPPING_FILE_ID_RESOURCE_NAME;
    private static final java.lang.String RANCHU;
    private static final java.lang.String SDK;
    private static final java.lang.String SHA1_INSTANCE;
    public static final java.lang.String SHARED_PREFS_NAME;
    private static final long UNCALCULATED_TOTAL_RAM;
    private static long totalRamInBytes;

    static <clinit>():void {
        // registers=2, insnsUnits=34, instructions=7, tries=0
        // type-ref: char[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils->HEX_VALUES:char[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils->totalRamInBytes:long
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static calculateFreeRamInBytes(android.content.Context):long {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager$MemoryInfo
        // type-ref: android.app.ActivityManager
        // field-ref: android.app.ActivityManager$MemoryInfo->availMem:long
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
    }
    public static calculateUsedDiskSpaceInBytes(java.lang.String):long {
        // registers=8, insnsUnits=26, instructions=15, tries=0
        // type-ref: android.os.StatFs
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getBlockSize():int
        // invoke: android.os.StatFs.getBlockCount():int
        // invoke: android.os.StatFs.getAvailableBlocks():int
    }
    public static canTryConnection(android.content.Context):boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.checkPermission(android.content.Context, java.lang.String):boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnectedOrConnecting():boolean
    }
    public static checkPermission(android.content.Context, java.lang.String):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
    }
    public static closeOrLog(java.io.Closeable, java.lang.String):void {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // invoke: java.io.Closeable.close():void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public static closeQuietly(java.io.Closeable):void {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // invoke: java.io.Closeable.close():void
    }
    static convertMemInfoToBytes(java.lang.String, java.lang.String, int):long {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public static createInstanceIdFrom(java.lang.String[]):java.lang.String {
        // registers=8, insnsUnits=83, instructions=43, tries=0
        // const-string: "-"
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.sha1(java.lang.String):java.lang.String
    }
    public static extractFieldFromSystemFile(java.io.File, java.lang.String):java.lang.String {
        // registers=8, insnsUnits=96, instructions=53, tries=3
        // const-string: "Failed to close system file reader."
        // const-string: "\\s*:\\s*"
        // const-string: "Error parsing "
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.FileReader
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.FileReader.<init>(java.io.File):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader, int):void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.split(java.lang.CharSequence, int):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public static getAppProcessInfo(java.lang.String, android.content.Context):android.app.ActivityManager$RunningAppProcessInfo {
        // registers=4, insnsUnits=41, instructions=22, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->processName:java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getRunningAppProcesses():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getBooleanResourceValue(android.content.Context, java.lang.String, boolean):boolean {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "bool"
        // const-string: "string"
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getBoolean(int):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
    }
    public static getCpuArchitectureInt():int {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.getValue():com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils$Architecture.ordinal():int
    }
    public static getDeviceState(android.content.Context):int {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isEmulator(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isRooted(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isDebuggerAttached():boolean
    }
    public static getLegacySharedPrefs(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "com.crashlytics.prefs"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static getMappingFileId(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "com.google.firebase.crashlytics.mapping_file_id"
        // const-string: "string"
        // const-string: "com.crashlytics.android.build_id"
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    public static getProximitySensorEnabled(android.content.Context):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "sensor"
        // type-ref: android.hardware.SensorManager
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isEmulator(android.content.Context):boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
    }
    public static getResourcePackageName(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=43, instructions=23, tries=1
        // const-string: "android"
        // field-ref: android.content.pm.ApplicationInfo->icon:int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourcePackageName(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    public static getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcePackageName(android.content.Context):java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
    }
    public static getSharedPrefs(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "com.google.firebase.crashlytics"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static getStringsFileValue(android.content.Context, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "string"
        // const-string: ""
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getResourcesIdentifier(android.content.Context, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getString(int):java.lang.String
    }
    public static getTotalRamInBytes():long {
        // registers=8, insnsUnits=148, instructions=75, tries=3
        // const-string: "/proc/meminfo"
        // const-string: "MemTotal"
        // const-string: "KB"
        // const-string: "KB"
        // const-string: "MB"
        // const-string: "MB"
        // const-string: "GB"
        // const-string: "GB"
        // const-string: "Unexpected meminfo format while computing RAM: "
        // const-string: "Unexpected meminfo format while computing RAM: "
        // type-ref: com.google.firebase.crashlytics.internal.common.CommonUtils
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils->totalRamInBytes:long
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils->totalRamInBytes:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils->totalRamInBytes:long
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.extractFieldFromSystemFile(java.io.File, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.convertMemInfoToBytes(java.lang.String, java.lang.String, int):long
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.convertMemInfoToBytes(java.lang.String, java.lang.String, int):long
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.convertMemInfoToBytes(java.lang.String, java.lang.String, int):long
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    private static hash(java.lang.String, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.hash(byte[], java.lang.String):java.lang.String
    }
    private static hash(byte[], java.lang.String):java.lang.String {
        // registers=5, insnsUnits=49, instructions=23, tries=1
        // const-string: "Could not create hashing algorithm: "
        // const-string: ", returning empty string."
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.hexify(byte[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public static hexify(byte[]):java.lang.String {
        // registers=7, insnsUnits=40, instructions=22, tries=0
        // type-ref: char[]
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CommonUtils->HEX_VALUES:char[]
        // invoke: java.lang.String.<init>(char[]):void
    }
    public static isAppDebuggable(android.content.Context):boolean {
        // registers=1, insnsUnits=14, instructions=9, tries=0
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    public static isDebuggerAttached():boolean {
        // registers=1, insnsUnits=17, instructions=11, tries=0
        // invoke: android.os.Debug.isDebuggerConnected():boolean
        // invoke: android.os.Debug.waitingForDebugger():boolean
    }
    public static isEmulator(android.content.Context):boolean {
        // registers=3, insnsUnits=47, instructions=26, tries=0
        // const-string: "android_id"
        // const-string: "sdk"
        // const-string: "goldfish"
        // const-string: "ranchu"
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // field-ref: android.os.Build->HARDWARE:java.lang.String
        // field-ref: android.os.Build->HARDWARE:java.lang.String
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static isLoggingEnabled(android.content.Context):boolean {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static isRooted(android.content.Context):boolean {
        // registers=4, insnsUnits=52, instructions=28, tries=0
        // const-string: "test-keys"
        // const-string: "/system/app/Superuser.apk"
        // const-string: "/system/xbin/su"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // field-ref: android.os.Build->TAGS:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isEmulator(android.content.Context):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public static padWithZerosToMaxIntWidth(int):java.lang.String {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // const-string: "%1$10s"
        // const-string: "value must be zero or greater"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static sha1(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-1"
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.hash(java.lang.String, java.lang.String):java.lang.String
    }
    public static streamToString(java.io.InputStream):java.lang.String {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // const-string: "\\A"
        // const-string: ""
        // type-ref: java.util.Scanner
        // invoke: java.util.Scanner.<init>(java.io.InputStream):void
        // invoke: java.util.Scanner.useDelimiter(java.lang.String):java.util.Scanner
        // invoke: java.util.Scanner.hasNext():boolean
        // invoke: java.util.Scanner.next():java.lang.String
    }
}
