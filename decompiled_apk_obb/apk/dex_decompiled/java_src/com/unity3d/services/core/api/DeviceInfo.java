package com.unity3d.services.core.api;
// SourceFile: DeviceInfo.java from classes2.dex
public class DeviceInfo {
    private static android.util.SparseArray _volumeChangeListeners;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAdvertisingTrackingId(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getAdvertisingTrackingId():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getAndroidId(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getAndroidId():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getApiLevel(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getApiLevel():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getApkDigest(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=29, instructions=16, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->COULDNT_GET_DIGEST:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.device.Device.getApkDigest():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getBatteryLevel(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBatteryLevel():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getBatteryStatus(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBatteryStatus():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getBoard(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBoard():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getBootloader(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBootloader():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getBrand(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBrand():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getBuildId(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBuildId():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getBuildVersionIncremental(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getBuildVersionIncremental():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getCPUCount(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getCPUCount():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getCertificateFingerprint(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->COULDNT_GET_FINGERPRINT:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.device.Device.getCertificateFingerprint():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getConnectionType(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // const-string: "wifi"
        // const-string: "cellular"
        // const-string: "none"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.isUsingWifi():boolean
        // invoke: com.unity3d.services.core.device.Device.isActiveNetworkConnected():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getDevice(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getDevice():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getDeviceMaxVolume(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=79, instructions=40, tries=0
        // const-string: "Unhandled deviceMaxVolume error: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->AUDIOMANAGER_NULL:com.unity3d.services.core.device.DeviceError
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.device.Device.getStreamMaxVolume(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getDeviceVolume(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=79, instructions=40, tries=0
        // const-string: "Unhandled deviceVolume error: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->AUDIOMANAGER_NULL:com.unity3d.services.core.device.DeviceError
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.device.Device.getStreamVolume(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getDisplayMetricDensity(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getDisplayMetricDensity():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getElapsedRealtime(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getElapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    private static getFileForStorageType(com.unity3d.services.core.api.DeviceInfo$StorageType):java.io.File {
        // registers=3, insnsUnits=54, instructions=28, tries=0
        // const-string: "Unhandled storagetype: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.api.DeviceInfo$2->$SwitchMap$com$unity3d$services$core$api$DeviceInfo$StorageType:int[]
        // invoke: com.unity3d.services.core.api.DeviceInfo$StorageType.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getExternalCacheDir():java.io.File
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getCacheDir():java.io.File
    }
    public static getFingerprint(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getFingerprint():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getFreeMemory(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getFreeMemory():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getFreeSpace(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=9, insnsUnits=58, instructions=30, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->INVALID_STORAGETYPE:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->COULDNT_GET_STORAGE_LOCATION:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.api.DeviceInfo.getStorageTypeFromString(java.lang.String):com.unity3d.services.core.api.DeviceInfo$StorageType
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.api.DeviceInfo.getFileForStorageType(com.unity3d.services.core.api.DeviceInfo$StorageType):java.io.File
        // invoke: com.unity3d.services.core.device.Device.getFreeSpace(java.io.File):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getGLVersion(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->COULDNT_GET_GL_VERSION:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.device.Device.getGLVersion():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getHardware(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getHardware():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getHeadset(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.isWiredHeadsetOn():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getHost(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getHost():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getLimitAdTrackingFlag(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.isLimitAdTrackingEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getLimitOpenAdTrackingFlag(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.isLimitOpenAdTrackingEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getManufacturer(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getManufacturer():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getModel(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getModel():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getNetworkCountryISO(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getNetworkCountryISO():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getNetworkMetered(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getNetworkMetered():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getNetworkOperator(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getNetworkOperator():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getNetworkOperatorName(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getNetworkOperatorName():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getNetworkType(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getNetworkType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getOpenAdvertisingTrackingId(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getOpenAdvertisingTrackingId():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getOsVersion(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getOsVersion():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getPackageInfo(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=9, insnsUnits=110, instructions=53, tries=2
        // const-string: "installer"
        // const-string: "firstInstallTime"
        // const-string: "lastUpdateTime"
        // const-string: "versionCode"
        // const-string: "versionName"
        // const-string: "packageName"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.PackageInfo->firstInstallTime:long
        // field-ref: android.content.pm.PackageInfo->lastUpdateTime:long
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->packageName:java.lang.String
        // field-ref: com.unity3d.services.core.device.DeviceError->JSON_ERROR:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_INFO_NOT_AVAILABLE:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.content.pm.PackageManager.getInstallerPackageName(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getProcessInfo(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=58, instructions=29, tries=1
        // const-string: "uptime"
        // const-string: "stat"
        // const-string: "Error while constructing process info"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.core.device.Device.getProcessInfo():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getProduct(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getProduct():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getRingerMode(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=75, instructions=38, tries=0
        // const-string: "Unhandled ringerMode error: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->AUDIOMANAGER_NULL:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.device.Device.getRingerMode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getScreenBrightness(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=58, instructions=29, tries=0
        // const-string: "Unhandled screenBrightness error: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.device.Device.getScreenBrightness():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getScreenDensity(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getScreenDensity():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getScreenHeight(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getScreenHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getScreenLayout(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getScreenLayout():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getScreenWidth(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getScreenWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getSensorList(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=10, insnsUnits=136, instructions=66, tries=1
        // const-string: "name"
        // const-string: "type"
        // const-string: "vendor"
        // const-string: "maximumRange"
        // const-string: "power"
        // const-string: "version"
        // const-string: "resolution"
        // const-string: "minDelay"
        // type-ref: org.json.JSONArray
        // type-ref: android.hardware.Sensor
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->JSON_ERROR:com.unity3d.services.core.device.DeviceError
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.services.core.device.Device.getSensorList():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.hardware.Sensor.getName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.hardware.Sensor.getType():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.hardware.Sensor.getVendor():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.hardware.Sensor.getMaximumRange():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: android.hardware.Sensor.getPower():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: android.hardware.Sensor.getVersion():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.hardware.Sensor.getResolution():float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: android.hardware.Sensor.getMinDelay():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    private static getStorageTypeFromString(java.lang.String):com.unity3d.services.core.api.DeviceInfo$StorageType {
        // registers=4, insnsUnits=28, instructions=14, tries=1
        // const-string: "Illegal argument: "
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.api.DeviceInfo$StorageType.valueOf(java.lang.String):com.unity3d.services.core.api.DeviceInfo$StorageType
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static getSupportedAbis(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.services.core.device.Device.getSupportedAbis():java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getSystemLanguage(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getSystemProperty(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getSystemProperty(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getTimeZone(java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.TimeZone.getDisplayName(boolean, int, java.util.Locale):java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getTimeZoneOffset(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.TimeZone.getOffset(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getTotalMemory(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getTotalMemory():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getTotalSpace(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=9, insnsUnits=58, instructions=30, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->INVALID_STORAGETYPE:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.device.DeviceError->COULDNT_GET_STORAGE_LOCATION:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.api.DeviceInfo.getStorageTypeFromString(java.lang.String):com.unity3d.services.core.api.DeviceInfo$StorageType
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.api.DeviceInfo.getFileForStorageType(com.unity3d.services.core.api.DeviceInfo$StorageType):java.io.File
        // invoke: com.unity3d.services.core.device.Device.getTotalSpace(java.io.File):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getUniqueEventId(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getUniqueEventId():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getUptime(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.getUptime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static isAdbEnabled(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->COULDNT_GET_ADB_STATUS:com.unity3d.services.core.device.DeviceError
        // invoke: com.unity3d.services.core.device.Device.isAdbEnabled():java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static isRooted(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.isRooted():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static isUSBConnected(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.device.Device.isUSBConnected():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static registerVolumeChangeListener(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=47, instructions=22, tries=0
        // type-ref: android.util.SparseArray
        // type-ref: com.unity3d.services.core.api.DeviceInfo$1
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.core.api.DeviceInfo$1.<init>(java.lang.Integer):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: com.unity3d.services.core.device.VolumeChange.registerListener(com.unity3d.services.core.device.IVolumeChangeListener):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static unregisterVolumeChangeListener(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=45, instructions=22, tries=0
        // type-ref: com.unity3d.services.core.device.IVolumeChangeListener
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // field-ref: com.unity3d.services.core.api.DeviceInfo->_volumeChangeListeners:android.util.SparseArray
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.core.device.VolumeChange.unregisterListener(com.unity3d.services.core.device.IVolumeChangeListener):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.remove(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
