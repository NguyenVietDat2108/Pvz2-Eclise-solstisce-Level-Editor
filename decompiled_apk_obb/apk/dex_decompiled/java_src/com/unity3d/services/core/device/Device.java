package com.unity3d.services.core.device;
// SourceFile: Device.java from classes2.dex
public class Device {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAdvertisingTrackingId():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.device.AdvertisingId.getAdvertisingTrackingId():java.lang.String
    }
    public static getAndroidId():java.lang.String {
        // registers=2, insnsUnits=23, instructions=13, tries=1
        // const-string: "android_id"
        // const-string: "Problems fetching androidId"
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static getApiLevel():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static getApkDigest():java.lang.String {
        // registers=4, insnsUnits=37, instructions=20, tries=4
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.File
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageCodePath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(java.io.InputStream):java.lang.String
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.InputStream.close():void
    }
    public static getBatteryLevel():float {
        // registers=4, insnsUnits=44, instructions=25, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "level"
        // const-string: "scale"
        // type-ref: android.content.IntentFilter
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    public static getBatteryStatus():int {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "status"
        // type-ref: android.content.IntentFilter
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    public static getBoard():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->BOARD:java.lang.String
    }
    public static getBootloader():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->BOOTLOADER:java.lang.String
    }
    public static getBrand():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->BRAND:java.lang.String
    }
    public static getBuildId():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->ID:java.lang.String
    }
    public static getBuildVersionIncremental():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->INCREMENTAL:java.lang.String
    }
    public static getCPUCount():long {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
    }
    public static getCertificateFingerprint():java.lang.String {
        // registers=5, insnsUnits=82, instructions=44, tries=1
        // const-string: "X.509"
        // const-string: "SHA-1"
        // const-string: "Exception when signing certificate fingerprint"
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.security.cert.X509Certificate
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.cert.X509Certificate.getEncoded():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: com.unity3d.services.core.misc.Utilities.toHexString(byte[]):java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static getDevice():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->DEVICE:java.lang.String
    }
    public static getDisplayMetricDensity():float {
        // registers=1, insnsUnits=24, instructions=13, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static getElapsedRealtime():long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    public static getFingerprint():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
    }
    public static getFreeMemory():long {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.Device$MemoryInfoType->FREE_MEMORY:com.unity3d.services.core.device.Device$MemoryInfoType
        // invoke: com.unity3d.services.core.device.Device.getMemoryInfo(com.unity3d.services.core.device.Device$MemoryInfoType):long
    }
    public static getFreeSpace(java.io.File):long {
        // registers=5, insnsUnits=25, instructions=15, tries=0
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getFreeSpace():long
        // invoke: java.lang.Math.round(float):int
    }
    public static getGLVersion():java.lang.String {
        // registers=2, insnsUnits=33, instructions=18, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getDeviceConfigurationInfo():android.content.pm.ConfigurationInfo
        // invoke: android.content.pm.ConfigurationInfo.getGlEsVersion():java.lang.String
    }
    public static getHardware():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->HARDWARE:java.lang.String
    }
    public static getHost():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->HOST:java.lang.String
    }
    public static getManufacturer():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
    }
    private static getMemoryInfo(com.unity3d.services.core.device.Device$MemoryInfoType):long {
        // registers=7, insnsUnits=103, instructions=60, tries=6
        // const-string: "Error closing RandomAccessFile"
        // const-string: "/proc/meminfo"
        // const-string: "r"
        // const-string: "Error while reading memory info: "
        // type-ref: java.io.RandomAccessFile
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.device.Device$1->$SwitchMap$com$unity3d$services$core$device$Device$MemoryInfoType:int[]
        // invoke: com.unity3d.services.core.device.Device$MemoryInfoType.ordinal():int
        // invoke: java.io.RandomAccessFile.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.RandomAccessFile.readLine():java.lang.String
        // invoke: com.unity3d.services.core.device.Device.getMemoryValueFromString(java.lang.String):long
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private static getMemoryValueFromString(java.lang.String):long {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "(\\d+)"
        // const-string: ""
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public static getModel():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->MODEL:java.lang.String
    }
    public static getNetworkCountryISO():java.lang.String {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "phone"
        // const-string: ""
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkCountryIso():java.lang.String
    }
    public static getNetworkMetered():boolean {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.isActiveNetworkMetered():boolean
    }
    public static getNetworkOperator():java.lang.String {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "phone"
        // const-string: ""
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperator():java.lang.String
    }
    public static getNetworkOperatorName():java.lang.String {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "phone"
        // const-string: ""
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
    }
    public static getNetworkType():int {
        // registers=2, insnsUnits=30, instructions=16, tries=1
        // const-string: "phone"
        // const-string: "Unity Ads was not able to get current network type due to missing permission"
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkType():int
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
    }
    private static getNewAbiList():java.util.ArrayList {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build->SUPPORTED_ABIS:java.lang.String[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    private static getOldAbiList():java.util.ArrayList {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: android.os.Build->CPU_ABI2:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static getOpenAdvertisingTrackingId():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.getOpenAdvertisingTrackingId():java.lang.String
    }
    public static getOsVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
    }
    public static getProcessInfo():java.util.Map {
        // registers=7, insnsUnits=63, instructions=36, tries=6
        // const-string: "Error closing RandomAccessFile"
        // const-string: "/proc/self/stat"
        // const-string: "r"
        // const-string: "stat"
        // const-string: "Error while reading processor info: "
        // type-ref: java.util.HashMap
        // type-ref: java.io.RandomAccessFile
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.io.RandomAccessFile.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.RandomAccessFile.readLine():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static getProduct():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.os.Build->PRODUCT:java.lang.String
    }
    public static getRingerMode():int {
        // registers=2, insnsUnits=29, instructions=17, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getRingerMode():int
    }
    public static getScreenBrightness():int {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "screen_brightness"
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
    public static getScreenDensity():int {
        // registers=1, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static getScreenHeight():int {
        // registers=1, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static getScreenLayout():int {
        // registers=1, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.content.res.Configuration->screenLayout:int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public static getScreenWidth():int {
        // registers=1, insnsUnits=23, instructions=13, tries=0
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static getSensorList():java.util.List {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // const-string: "sensor"
        // type-ref: android.hardware.SensorManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getSensorList(int):java.util.List
    }
    public static getStreamMaxVolume(int):int {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
    }
    public static getStreamVolume(int):int {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamVolume(int):int
    }
    public static getSupportedAbis():java.util.ArrayList {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // invoke: com.unity3d.services.core.device.Device.getApiLevel():int
        // invoke: com.unity3d.services.core.device.Device.getOldAbiList():java.util.ArrayList
        // invoke: com.unity3d.services.core.device.Device.getNewAbiList():java.util.ArrayList
    }
    public static getSystemProperty(java.lang.String, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // invoke: java.lang.System.getProperty(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
    }
    public static getTotalMemory():long {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.Device$MemoryInfoType->TOTAL_MEMORY:com.unity3d.services.core.device.Device$MemoryInfoType
        // invoke: com.unity3d.services.core.device.Device.getMemoryInfo(com.unity3d.services.core.device.Device$MemoryInfoType):long
    }
    public static getTotalSpace(java.io.File):long {
        // registers=5, insnsUnits=25, instructions=15, tries=0
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getTotalSpace():long
        // invoke: java.lang.Math.round(float):int
    }
    public static getUniqueEventId():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    public static getUptime():long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.os.SystemClock.uptimeMillis():long
    }
    public static isActiveNetworkConnected():boolean {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    public static isAdbEnabled():java.lang.Boolean {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // invoke: com.unity3d.services.core.device.Device.getApiLevel():int
        // invoke: com.unity3d.services.core.device.Device.oldAdbStatus():java.lang.Boolean
        // invoke: com.unity3d.services.core.device.Device.newAdbStatus():java.lang.Boolean
    }
    public static isLimitAdTrackingEnabled():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.device.AdvertisingId.getLimitedAdTracking():boolean
    }
    public static isLimitOpenAdTrackingEnabled():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.getLimitedOpenAdTracking():boolean
    }
    public static isRooted():boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=1
        // const-string: "su"
        // const-string: "Rooted check failed"
        // invoke: com.unity3d.services.core.device.Device.searchPathForBinary(java.lang.String):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static isUSBConnected():boolean {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // const-string: "android.hardware.usb.action.USB_STATE"
        // const-string: "connected"
        // type-ref: android.content.IntentFilter
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
    }
    public static isUsingWifi():boolean {
        // registers=5, insnsUnits=74, instructions=40, tries=0
        // const-string: "connectivity"
        // const-string: "phone"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.ConnectivityManager.getBackgroundDataSetting():boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    public static isWiredHeadsetOn():boolean {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.isWiredHeadsetOn():boolean
    }
    private static newAdbStatus():java.lang.Boolean {
        // registers=3, insnsUnits=32, instructions=19, tries=1
        // const-string: "adb_enabled"
        // const-string: "Problems fetching adb enabled status"
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Global.getInt(android.content.ContentResolver, java.lang.String, int):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private static oldAdbStatus():java.lang.Boolean {
        // registers=3, insnsUnits=32, instructions=19, tries=1
        // const-string: "adb_enabled"
        // const-string: "Problems fetching adb enabled status"
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getInt(android.content.ContentResolver, java.lang.String, int):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private static searchPathForBinary(java.lang.String):boolean {
        // registers=9, insnsUnits=67, instructions=38, tries=0
        // const-string: "PATH"
        // const-string: ":"
        // type-ref: java.io.File
        // invoke: java.lang.System.getenv(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
