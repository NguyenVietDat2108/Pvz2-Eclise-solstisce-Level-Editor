package com.ea.nimble;
// SourceFile: SynergyEnvironmentUpdater.java from classes.dex
class SynergyEnvironmentUpdater implements com.ea.nimble.LogSource {
    private static final int GET_ANONUID_MAX_RETRY_ATTEMPTS;
    private static final int GET_DIRECTION_MAX_RETRY_ATTEMPTS;
    private static final int GET_EADEVICEID_MAX_RETRY_ATTEMPTS;
    private static final int SYNERGY_DIRECTOR_RESPONSE_ERROR_CODE_SERVERS_FULL;
    private static final int SYNERGY_USER_VALIDATE_EADEVICEID_RESPONSE_ERROR_CODE_CLEAR_CLIENT_CACHED_EADEVICEID;
    private static final int SYNERGY_USER_VALIDATE_EADEVICEID_RESPONSE_ERROR_CODE_VALIDATION_FAILED;
    private static final int VALIDATE_EADEVICEID_MAX_RETRY_ATTEMPTS;
    private com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback m_completionCallback;
    private com.ea.nimble.BaseCore m_core;
    private com.ea.nimble.EnvironmentDataContainer m_environmentForSynergyStartUp;
    private long m_getAnonUIDRetryCount;
    private long m_getDirectionRetryCount;
    private long m_getEADeviceIDRetryCount;
    private com.ea.nimble.EnvironmentDataContainer m_previousValidEnvironmentData;
    private com.ea.nimble.SynergyNetworkConnectionHandle m_synergyNetworkConnectionHandle;
    private long m_validateEADeviceIDRetryCount;

    <init>(com.ea.nimble.BaseCore):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_completionCallback:com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_previousValidEnvironmentData:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_validateEADeviceIDRetryCount:long
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getEADeviceIDRetryCount:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.EnvironmentDataContainer.<init>():void
    }
    static access$002(com.ea.nimble.SynergyEnvironmentUpdater, com.ea.nimble.SynergyNetworkConnectionHandle):com.ea.nimble.SynergyNetworkConnectionHandle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
    }
    static access$100(com.ea.nimble.SynergyEnvironmentUpdater, java.util.Map):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.loadConfig(java.util.Map):void
    }
    static access$1000(com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.EnvironmentDataContainer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_previousValidEnvironmentData:com.ea.nimble.EnvironmentDataContainer
    }
    static access$1100(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_validateEADeviceIDRetryCount:long
    }
    static access$1102(com.ea.nimble.SynergyEnvironmentUpdater, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_validateEADeviceIDRetryCount:long
    }
    static access$1108(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_validateEADeviceIDRetryCount:long
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_validateEADeviceIDRetryCount:long
    }
    static access$1200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyValidateEADeviceId(java.lang.String):void
    }
    static access$1300(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getAnonUIDRetryCount:long
    }
    static access$1302(com.ea.nimble.SynergyEnvironmentUpdater, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getAnonUIDRetryCount:long
    }
    static access$1308(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getAnonUIDRetryCount:long
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getAnonUIDRetryCount:long
    }
    static access$200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
    }
    static access$300(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.isTimeoutError(java.lang.Exception):boolean
    }
    static access$400(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getDirectionRetryCount:long
    }
    static access$402(com.ea.nimble.SynergyEnvironmentUpdater, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getDirectionRetryCount:long
    }
    static access$408(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getDirectionRetryCount:long
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getDirectionRetryCount:long
    }
    static access$500(com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyGetDirection():void
    }
    static access$600(com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.EnvironmentDataContainer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
    }
    static access$700(com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyGetAnonUid():void
    }
    static access$800(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getEADeviceIDRetryCount:long
    }
    static access$802(com.ea.nimble.SynergyEnvironmentUpdater, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getEADeviceIDRetryCount:long
    }
    static access$808(com.ea.nimble.SynergyEnvironmentUpdater):long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getEADeviceIDRetryCount:long
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_getEADeviceIDRetryCount:long
    }
    static access$900(com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyGetEADeviceId():void
    }
    private callSynergyGetAnonUid():void {
        // registers=6, insnsUnits=130, instructions=61, tries=0
        // const-string: "Not getting anonymous ID from Synergy since it was loaded from persistence"
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "updatePriority"
        // const-string: "false"
        // const-string: "hwId"
        // const-string: "eadeviceid"
        // const-string: "synergy.user"
        // const-string: "/user/api/android/getAnonUid"
        // const-string: "getAnonUid got an invalid EA Device ID."
        // const-string: "EA Device ID is invalid"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.SynergyEnvironmentUpdater$4
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getAnonymousSynergyId():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.setSynergyAnonymousId(java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEAHardwareId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEADeviceId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater$4.<init>(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.ISynergyNetwork.sendGetRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
    }
    private callSynergyGetDirection():void {
        // registers=11, insnsUnits=286, instructions=134, tries=2
        // const-string: "GETDIRECTION bundleId is invalid"
        // const-string: "bundleId is invalid"
        // const-string: "GETDIRECTION deviceString is invalid"
        // const-string: "deviceString is invalid"
        // const-string: "synergy_direction"
        // const-string: "raw"
        // const-string: "Error loading synergy_direction.json: "
        // const-string: "packageId"
        // const-string: "deviceString"
        // const-string: "deviceCodename"
        // const-string: "manufacturer"
        // const-string: "model"
        // const-string: "brand"
        // const-string: "fingerprint"
        // const-string: "serverEnvironment"
        // const-string: "sdkVersion"
        // const-string: "1.54.0.25"
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "/director/api/android/getDirectionByPackage"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.SynergyEnvironmentUpdater$1
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.NimbleConfiguration->MANUAL:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationBundleId():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDeviceString():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDeviceCodename():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDeviceManufacturer():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDeviceModel():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDeviceBrand():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getDeviceFingerprint():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.openRawResource(int):java.io.InputStream
        // invoke: com.ea.nimble.Utility.readStringFromStream(java.io.InputStream):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Utility.convertJSONObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.loadConfig(java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.getSynergyServerEnvironmentName():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.Base.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.EnvironmentDataContainer.getSynergyDirectorServerUrl(com.ea.nimble.NimbleConfiguration):java.lang.String
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater$1.<init>(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.ISynergyNetwork.sendGetRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
    }
    private callSynergyGetEADeviceId():void {
        // registers=6, insnsUnits=65, instructions=30, tries=0
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "hwId"
        // const-string: "androidId"
        // const-string: "synergy.user"
        // const-string: "/user/api/android/getDeviceID"
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.SynergyEnvironmentUpdater$2
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getAndroidId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater$2.<init>(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.ISynergyNetwork.sendGetRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
    }
    private callSynergyValidateEADeviceId(java.lang.String):void {
        // registers=6, insnsUnits=70, instructions=32, tries=0
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "hwId"
        // const-string: "androidId"
        // const-string: "eadeviceid"
        // const-string: "synergy.user"
        // const-string: "/user/api/android/validateDeviceID"
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.SynergyEnvironmentUpdater$3
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getAndroidId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater$3.<init>(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.String):void
        // invoke: com.ea.nimble.ISynergyNetwork.sendGetRequest(java.lang.String, java.lang.String, java.util.Map, com.ea.nimble.SynergyNetworkConnectionCallback):com.ea.nimble.SynergyNetworkConnectionHandle
    }
    private getSynergyServerEnvironmentName():java.lang.String {
        // registers=5, insnsUnits=85, instructions=46, tries=0
        // const-string: "live"
        // const-string: "Request for Synergy server environment name with unknown NimbleConfiguration %s"
        // const-string: "NimbleCustomizedSynergyServerEnvironmentName"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$5->$SwitchMap$com$ea$nimble$NimbleConfiguration:int[]
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_core:com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.NimbleConfiguration.ordinal():int
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.NimbleConfiguration.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.NimbleConfiguration.toString():java.lang.String
    }
    private isTimeoutError(java.lang.Exception):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.Error$Code->NETWORK_TIMEOUT:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Error.isError(com.ea.nimble.Error$Code):boolean
    }
    private loadConfig(java.util.Map):void {
        // registers=6, insnsUnits=135, instructions=65, tries=0
        // const-string: "serverData"
        // const-string: "key"
        // const-string: "value"
        // const-string: "No Synergy server URLs available."
        // type-ref: java.util.List
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_previousValidEnvironmentData:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_previousValidEnvironmentData:com.ea.nimble.EnvironmentDataContainer
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.EnvironmentDataContainer.setMostRecentDirectorResponseTimestamp(java.lang.Long):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.setGetDirectionResponseDictionary(java.util.Map):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getGetDirectionResponseDictionary():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.EnvironmentDataContainer.setServerUrls(java.util.Map):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrls():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrls():java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyValidateEADeviceId(java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyGetEADeviceId():void
    }
    private onStartUpSequenceFinished(java.lang.Exception):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "Startup sequence finished, but no completion callback set."
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_completionCallback:com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback.callback(java.lang.Exception):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public cancel():void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // const-string: "Canceling network connection."
        // const-string: "Synergy startup sequence canceled."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_synergyNetworkConnectionHandle:com.ea.nimble.SynergyNetworkConnectionHandle
        // field-ref: com.ea.nimble.Error$Code->NETWORK_OPERATION_CANCELLED:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.cancel():void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
    }
    getEnvironmentDataContainer():com.ea.nimble.EnvironmentDataContainer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_environmentForSynergyStartUp:com.ea.nimble.EnvironmentDataContainer
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "SynergyEnv"
    }
    public startSynergyStartupSequence(com.ea.nimble.EnvironmentDataContainer, com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // const-string: "Device is not connected to Wifi or wireless."
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_completionCallback:com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater->m_previousValidEnvironmentData:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.Error$Code->NETWORK_NO_CONNECTION:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.onStartUpSequenceFinished(java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.callSynergyGetDirection():void
    }
}
