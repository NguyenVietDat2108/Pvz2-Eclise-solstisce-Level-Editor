package com.ea.nimble;
// SourceFile: SynergyEnvironmentImpl.java from classes.dex
public class SynergyEnvironmentImpl extends com.ea.nimble.Component implements com.ea.nimble.ISynergyEnvironment, com.ea.nimble.LogSource {
    private static final java.lang.String PERSISTENCE_DATA_ID;
    public static final int SYNERGY_APP_VERSION_OK;
    public static final int SYNERGY_APP_VERSION_UPDATE_RECOMMENDED;
    public static final int SYNERGY_APP_VERSION_UPDATE_REQUIRED;
    private static final java.lang.String SYNERGY_INT_SERVER_URL;
    private static final java.lang.String SYNERGY_LIVE_SERVER_URL;
    private static final java.lang.String SYNERGY_STAGE_SERVER_URL;
    public static final double SYNERGY_UPDATE_RATE_LIMIT_PERIOD_IN_SECONDS;
    public static final double SYNERGY_UPDATE_REFRESH_PERIOD_IN_SECONDS;
    private com.ea.nimble.BaseCore m_core;
    private boolean m_dataLoadedOnComponentSetup;
    private com.ea.nimble.EnvironmentDataContainer m_environmentDataContainer;
    private android.content.BroadcastReceiver m_networkStatusChangeReceiver;
    private boolean m_pendingStartupFinishedNotification;
    private com.ea.nimble.EnvironmentDataContainer m_previousValidEnvironmentDataContainer;
    private java.lang.Long m_synergyEnvironmentUpdateRateLimitTriggerTimestamp;
    private com.ea.nimble.SynergyEnvironmentUpdater m_synergyStartupObject;

    <init>(com.ea.nimble.BaseCore):void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_dataLoadedOnComponentSetup:boolean
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_pendingStartupFinishedNotification:boolean
        // invoke: com.ea.nimble.Component.<init>():void
    }
    static access$000(com.ea.nimble.SynergyEnvironmentImpl):android.content.BroadcastReceiver {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
    }
    static access$002(com.ea.nimble.SynergyEnvironmentImpl, android.content.BroadcastReceiver):android.content.BroadcastReceiver {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
    }
    static access$100(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.SynergyEnvironmentUpdater {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
    }
    static access$102(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.SynergyEnvironmentUpdater {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
    }
    static access$200(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.startSynergyEnvironmentUpdateImpl(com.ea.nimble.SynergyEnvironmentUpdater):void
    }
    static access$300(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.EnvironmentDataContainer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
    }
    static access$302(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.EnvironmentDataContainer):com.ea.nimble.EnvironmentDataContainer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
    }
    static access$400(com.ea.nimble.SynergyEnvironmentImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.saveEnvironmentDataToPersistent():void
    }
    static access$500(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.EnvironmentDataContainer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_previousValidEnvironmentDataContainer:com.ea.nimble.EnvironmentDataContainer
    }
    static access$602(com.ea.nimble.SynergyEnvironmentImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_pendingStartupFinishedNotification:boolean
    }
    static access$700(com.ea.nimble.SynergyEnvironmentImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.startSynergyEnvironmentUpdateRateLimiting():void
    }
    private clearSynergyEnvironmentUpdateRateLimiting():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyEnvironmentUpdateRateLimitTriggerTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    private isInSynergyEnvironmentUpdateRateLimitingPeriod():boolean {
        // registers=6, insnsUnits=32, instructions=17, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyEnvironmentUpdateRateLimitTriggerTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyEnvironmentUpdateRateLimitTriggerTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.longValue():long
    }
    private restoreEnvironmentDataFromPersistent(boolean):boolean {
        // registers=7, insnsUnits=75, instructions=38, tries=1
        // const-string: "com.ea.nimble.synergyEnvironment"
        // const-string: "environmentData"
        // const-string: "Environment persistence data value not found in persistence object. Probably first install."
        // const-string: "Restored environment data from persistent. Restored data timestamp, %s"
        // const-string: "nimble.environment.notification.restored_from_persistent"
        // const-string: "Environment persistence data value is not the expected type."
        // const-string: "Could not get environment persistence object to restore from"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.EnvironmentDataContainer
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getMostRecentDirectorResponseTimestamp():java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private saveEnvironmentDataToPersistent():void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "com.ea.nimble.synergyEnvironment"
        // const-string: "Saving environment data to persistent."
        // const-string: "environmentData"
        // const-string: "Could not get environment persistence object to save to."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private startSynergyEnvironmentUpdate():void {
        // registers=5, insnsUnits=76, instructions=40, tries=2
        // const-string: "Attempt made to start Synergy environment update while a previous one is active. Exiting."
        // const-string: "Network not available to perform environment update. Setting receiver to listen for network status change."
        // const-string: "nimble.notification.networkStatusChange"
        // type-ref: com.ea.nimble.SynergyEnvironmentUpdater
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.SynergyEnvironmentImpl$1
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.<init>(com.ea.nimble.BaseCore):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.SynergyEnvironmentImpl$1.<init>(com.ea.nimble.SynergyEnvironmentImpl):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.startSynergyEnvironmentUpdateImpl(com.ea.nimble.SynergyEnvironmentUpdater):void
    }
    private startSynergyEnvironmentUpdateImpl(com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=5, insnsUnits=46, instructions=21, tries=0
        // const-string: "Synergy Environment Update canceled before it could start"
        // const-string: "result"
        // const-string: "1"
        // const-string: "nimble.environment.notification.startup_requests_started"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.SynergyEnvironmentImpl$2
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_previousValidEnvironmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_previousValidEnvironmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl$2.<init>(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.startSynergyStartupSequence(com.ea.nimble.EnvironmentDataContainer, com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback):void
    }
    private startSynergyEnvironmentUpdateRateLimiting():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyEnvironmentUpdateRateLimitTriggerTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error {
        // registers=9, insnsUnits=99, instructions=50, tries=0
        // const-string: "Update in progress."
        // const-string: "Environment data already cached."
        // const-string: "Attempt to re-initiate Synergy environment update blocked by rate limiting. %.2f seconds of rate limiting left"
        // const-string: "Synergy environment update rate limit in effect."
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_ENVIRONMENT_UPDATE_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_ENVIRONMENT_UPDATE_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyEnvironmentUpdateRateLimitTriggerTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_ENVIRONMENT_UPDATE_FAILURE:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.isUpdateInProgress():boolean
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getMostRecentDirectorResponseTimestamp():java.lang.Long
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.isInSynergyEnvironmentUpdateRateLimitingPeriod():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.startSynergyEnvironmentUpdate():void
    }
    public cleanup():void {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.cancel():void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.saveEnvironmentDataToPersistent():void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.synergyEnvironment"
    }
    public getEADeviceId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEADeviceId():java.lang.String
    }
    public getEAHardwareId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getEAHardwareId():java.lang.String
    }
    public getGosMdmAppKey():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getGosMdmAppKey():java.lang.String
    }
    public getLatestAppVersionCheckResult():int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getLatestAppVersionCheckResult():int
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "SynergyEnv"
    }
    public getNexusClientId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getNexusClientId():java.lang.String
    }
    public getNexusClientSecret():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getNexusClientSecret():java.lang.String
    }
    public getProductId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getProductId():java.lang.String
    }
    public getSellId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getSellId():java.lang.String
    }
    public getServerUrlWithKey(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getServerUrlWithKey(java.lang.String):java.lang.String
    }
    public getSynergyDirectorServerUrl(com.ea.nimble.NimbleConfiguration):java.lang.String {
        // registers=6, insnsUnits=62, instructions=35, tries=0
        // const-string: "https://syn-dir.sn.eamobile.com"
        // const-string: "Request for Synergy Director server URL with unknown NimbleConfiguration, %d."
        // const-string: "NimbleCustomizedSynergyServerEndpointUrl"
        // const-string: "https://director-stage.sn.eamobile.com"
        // const-string: "https://director-int.sn.eamobile.com"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$3->$SwitchMap$com$ea$nimble$NimbleConfiguration:int[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NimbleConfiguration.ordinal():int
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public getSynergyId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.getSynergyId():java.lang.String
    }
    public getTrackingPostInterval():int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getTrackingPostInterval():int
    }
    public isDataAvailable():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public isFeatureDisabled(java.lang.String):boolean {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.EnvironmentDataContainer.isFeatureDisabled(java.lang.String):boolean
    }
    public isUpdateInProgress():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public restore():void {
        // registers=6, insnsUnits=72, instructions=34, tries=0
        // const-string: "nimble.environment.notification.restored_from_persistent"
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_dataLoadedOnComponentSetup:boolean
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_dataLoadedOnComponentSetup:boolean
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.restoreEnvironmentDataFromPersistent(boolean):boolean
        // invoke: com.ea.nimble.EnvironmentDataContainer.getMostRecentDirectorResponseTimestamp():java.lang.Long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ea.nimble.EnvironmentDataContainer.getMostRecentDirectorResponseTimestamp():java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.checkAndInitiateSynergyEnvironmentUpdate():com.ea.nimble.Error
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.startSynergyEnvironmentUpdate():void
    }
    public resume():void {
        // registers=6, insnsUnits=85, instructions=38, tries=0
        // const-string: "result"
        // const-string: "1"
        // const-string: "App is running in forground, sending delayed the NOTIFICATION_STARTUP_REQUESTS_FINISHED notification"
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_pendingStartupFinishedNotification:boolean
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_pendingStartupFinishedNotification:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.clearSynergyEnvironmentUpdateRateLimiting():void
        // invoke: com.ea.nimble.EnvironmentDataContainer.getMostRecentDirectorResponseTimestamp():java.lang.Long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ea.nimble.EnvironmentDataContainer.getMostRecentDirectorResponseTimestamp():java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.startSynergyEnvironmentUpdate():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
    }
    public setServerUrl(java.lang.String, java.lang.String):com.ea.nimble.Error {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.EnvironmentDataContainer.setServerUrl(java.lang.String, java.lang.String):com.ea.nimble.Error
    }
    public setup():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_dataLoadedOnComponentSetup:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.restoreEnvironmentDataFromPersistent(boolean):boolean
    }
    public suspend():void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_networkStatusChangeReceiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.cancel():void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.saveEnvironmentDataToPersistent():void
    }
    public teardown():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl->m_environmentDataContainer:com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
}
