package com.ea.nimble;
// SourceFile: EnvironmentDataContainer.java from classes.dex
class EnvironmentDataContainer implements com.ea.nimble.ISynergyEnvironment, java.io.Externalizable, com.ea.nimble.LogSource {
    private static final int SYNERGY_DIRECTOR_RESPONSE_APP_VERSION_OK;
    private static final int SYNERGY_DIRECTOR_RESPONSE_APP_VERSION_UPGRADE_RECOMMENDED;
    private static final int SYNERGY_DIRECTOR_RESPONSE_APP_VERSION_UPGRADE_REQUIRED;
    private java.lang.String m_applicationLanguageCode;
    private java.lang.String m_eaDeviceId;
    private java.util.Map m_getDirectionResponseDictionary;
    private java.lang.Long m_lastDirectorResponseTimestamp;
    private java.util.Map m_overrideUrls;
    private java.util.Map m_serverUrls;
    private java.lang.String m_synergyAnonymousId;

    public <init>():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // const-string: "en"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_overrideUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_applicationLanguageCode:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getEADeviceId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_eaDeviceId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getEAHardwareId():java.lang.String {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "hwId"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    getGetDirectionResponseDictionary():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
    }
    public getGosMdmAppKey():java.lang.String {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "mdmAppKey"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getKeysOfDifferences(com.ea.nimble.ISynergyEnvironment):java.util.Set {
        // registers=14, insnsUnits=359, instructions=173, tries=1
        // const-string: "nexus.portal"
        // const-string: "nexus.proxy"
        // const-string: "nexus.connect"
        // const-string: "eadp.friends.host"
        // const-string: "synergy.s2s"
        // const-string: "synergy.user"
        // const-string: "synergy.tracking"
        // const-string: "synergy.product"
        // const-string: "synergy.drm"
        // const-string: "ENVIRONMENT_KEY_EADEVICEID"
        // const-string: "ENVIRONMENT_KEY_EAHARDWAREID"
        // const-string: "ENVIRONMENT_KEY_SYNERGYID"
        // const-string: "ENVIRONMENT_KEY_SELLID"
        // const-string: "ENVIRONMENT_KEY_PRODUCTID"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_SYNERGY_DRM"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_SYNERGY_PRODUCT"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_SYNERGY_TRACKING"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_SYNERGY_USER"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_SYNERGY_S2S"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_EADP_FRIENDS_HOST"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_KEY_IDENTITY_CONNECT"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_KEY_IDENTITY_PROXY"
        // const-string: "ENVIRONMENT_KEY_SERVER_URL_KEY_IDENTITY_PORTAL"
        // const-string: "ENVIRONMENT_KEY_APP_VERSION_CHECK_RESULT"
        // const-string: "Null pointer exception comparing EnvironmentDataContainer."
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEAHardwareId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getSellId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getProductId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getProductId():java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.stringsAreEquivalent(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getLatestAppVersionCheckResult():int
        // invoke: com.ea.nimble.ISynergyEnvironment.getLatestAppVersionCheckResult():int
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.NullPointerException.printStackTrace():void
        // invoke: java.util.HashSet.size():int
    }
    public getLatestAppVersionCheckResult():int {
        // registers=5, insnsUnits=61, instructions=37, tries=0
        // const-string: "appUpgrade"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "SynergyEnv"
    }
    getMostRecentDirectorResponseTimestamp():java.lang.Long {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_lastDirectorResponseTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public getNexusClientId():java.lang.String {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "clientId"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getNexusClientSecret():java.lang.String {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "clientSecret"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getProductId():java.lang.String {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "productId"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getSellId():java.lang.String {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // const-string: "sellId"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getServerUrlWithKey(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_overrideUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_serverUrls:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    getServerUrls():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_serverUrls:java.util.Map
    }
    getSynergyAnonymousId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_synergyAnonymousId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public getSynergyDirectorServerUrl(com.ea.nimble.NimbleConfiguration):java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSynergyDirectorServerUrl(com.ea.nimble.NimbleConfiguration):java.lang.String
    }
    public getSynergyId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_synergyAnonymousId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTrackingPostInterval():int {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // const-string: "telemetryFreq"
        // type-ref: java.lang.Integer
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public isDataAvailable():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public isFeatureDisabled(java.lang.String):boolean {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // const-string: "disabledFeatures"
        // type-ref: java.util.List
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public isUpdateInProgress():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public readExternal(java.io.ObjectInput):void {
        // registers=8, insnsUnits=104, instructions=53, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_serverUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_serverUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_eaDeviceId:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_eaDeviceId:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_synergyAnonymousId:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_synergyAnonymousId:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_lastDirectorResponseTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_lastDirectorResponseTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_applicationLanguageCode:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_applicationLanguageCode:java.lang.String
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.io.ObjectInput.readLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.lang.String.length():int
    }
    setEADeviceId(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_eaDeviceId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    setGetDirectionResponseDictionary(java.util.Map):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // const-string: "sellId"
        // const-string: "productId"
        // const-string: "hwId"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
    }
    setMostRecentDirectorResponseTimestamp(java.lang.Long):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_lastDirectorResponseTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public setServerUrl(java.lang.String, java.lang.String):com.ea.nimble.Error {
        // registers=5, insnsUnits=100, instructions=48, tries=0
        // const-string: "Provided override URL key is not a valid string, unable to set URL"
        // const-string: "Empty or null value provided for key \""
        // const-string: "\", removing key from map"
        // const-string: "No matching key found in override URLs"
        // const-string: "Successfully set Override URL pair: (%s,%s)"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_overrideUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_overrideUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_overrideUrls:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    setServerUrls(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_serverUrls:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    setSynergyAnonymousId(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_synergyAnonymousId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public writeExternal(java.io.ObjectOutput):void {
        // registers=6, insnsUnits=66, instructions=32, tries=0
        // const-string: ""
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_getDirectionResponseDictionary:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_serverUrls:java.util.Map
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_eaDeviceId:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_synergyAnonymousId:java.lang.String
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_lastDirectorResponseTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.EnvironmentDataContainer->m_applicationLanguageCode:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.lang.Long.longValue():long
        // invoke: java.io.ObjectOutput.writeLong(long):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
    }
}
