package com.ea.nimble;
// SourceFile: SynergyIdManagerImpl.java from classes.dex
class SynergyIdManagerImpl extends com.ea.nimble.Component implements com.ea.nimble.ISynergyIdManager, com.ea.nimble.LogSource {
    private static final java.lang.String ANONYMOUS_ID_PERSISTENCE_DATA_ID;
    private static final java.lang.String AUTHENTICATOR_PERSISTENCE_DATA_ID;
    private static final java.lang.String CURRENT_ID_PERSISTENCE_DATA_ID;
    private static final java.lang.String SYNERGY_ID_MANAGER_ANONYMOUS_ID_PERSISTENCE_ID;
    private static final java.lang.String VERSION_PERSISTENCE_DATA_ID;
    private java.lang.String m_anonymousSynergyId;
    private java.lang.String m_authenticatorIdentifier;
    private java.lang.String m_currentSynergyId;
    private android.content.BroadcastReceiver m_receiver;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.ea.nimble.SynergyIdManagerImpl$SynergyIdManagerReceiver
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_receiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: com.ea.nimble.SynergyIdManagerImpl$SynergyIdManagerReceiver.<init>(com.ea.nimble.SynergyIdManagerImpl, com.ea.nimble.SynergyIdManagerImpl$1):void
    }
    static access$000(com.ea.nimble.SynergyIdManagerImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyIdManagerImpl.onSynergyEnvironmentStartupRequestsFinished():void
    }
    public static getComponent():com.ea.nimble.ISynergyIdManager {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.synergyidmanager"
        // type-ref: com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    private onSynergyEnvironmentStartupRequestsFinished():void {
        // registers=3, insnsUnits=50, instructions=24, tries=0
        // const-string: "onSynergyEnvironmentStartupRequestsFinished - Process the notification, everything looks okay"
        // const-string: "onSynergyEnvironmentStartupRequestsFinished - Aborted because we were unable to get SynergyEnvironment"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setAnonymousSynergyId(java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setCurrentSynergyId(java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private restoreFromPersistent():void {
        // registers=8, insnsUnits=123, instructions=61, tries=0
        // const-string: "com.ea.nimble.synergyidmanager"
        // const-string: "dataVersion"
        // const-string: "Loaded persistence data version,  %s."
        // const-string: "currentId"
        // const-string: "authenticator"
        // const-string: "Loaded Synergy ID, %s, with authenticator, %s."
        // const-string: "Could not get persistence object to load from."
        // const-string: "com.ea.nimble.synergyidmanager.anonymousId"
        // const-string: "Loaded persistence data version, %s."
        // const-string: "anonymousId"
        // const-string: "Loaded anonymous Synergy ID, %s."
        // const-string: "Could not get anonymous Synergy ID persistence object to load from."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private saveDataToPersistent():void {
        // registers=9, insnsUnits=107, instructions=50, tries=0
        // const-string: "com.ea.nimble.synergyidmanager.anonymousId"
        // const-string: "1.0.0"
        // const-string: "dataVersion"
        // const-string: "Saving anonymous Synergy ID, %s, to persistent."
        // const-string: "anonymousId"
        // const-string: "Could not get anonymous Synergy ID persistence object to save to."
        // const-string: "com.ea.nimble.synergyidmanager"
        // const-string: "Saving current Synergy ID, %s, and authenticator, %s, to persistent."
        // const-string: "currentId"
        // const-string: "authenticator"
        // const-string: "Could not get persistence object to save to."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setBackUp(boolean):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private setAnonymousSynergyId(java.lang.String):void {
        // registers=4, insnsUnits=115, instructions=56, tries=0
        // const-string: "Attempt to set invalid anonymous Synergy ID over existing ID, %s. Ignoring attempt."
        // const-string: "previousSynergyId"
        // const-string: "currentSynergyId"
        // const-string: "nimble.synergyidmanager.notification.anonymous_synergy_id_changed"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.saveDataToPersistent():void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setCurrentSynergyId(java.lang.String):void
    }
    private setCurrentSynergyId(java.lang.String):void {
        // registers=4, insnsUnits=106, instructions=52, tries=0
        // const-string: "Attempt to set invalid current Synergy ID over existing ID, %s. Ignoring attempt."
        // const-string: "previousSynergyId"
        // const-string: "currentSynergyId"
        // const-string: "nimble.synergyidmanager.notification.synergy_id_changed"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.saveDataToPersistent():void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
    }
    private sleep():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_receiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.saveDataToPersistent():void
    }
    private wakeup():void {
        // registers=3, insnsUnits=43, instructions=20, tries=0
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_receiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.SynergyIdManagerImpl.restoreFromPersistent():void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setAnonymousSynergyId(java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setCurrentSynergyId(java.lang.String):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    protected cleanup():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyIdManagerImpl.sleep():void
    }
    public getAnonymousSynergyId():java.lang.String {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSynergyId():java.lang.String
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.synergyidmanager"
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "SynergyId"
    }
    public getSynergyId():java.lang.String {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_currentSynergyId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyIdManagerImpl.getAnonymousSynergyId():java.lang.String
    }
    public login(java.lang.String, java.lang.String):com.ea.nimble.SynergyIdManagerError {
        // registers=5, insnsUnits=80, instructions=39, tries=0
        // const-string: "Already logged in with authenticator, "
        // const-string: "Authenticator string required for login API."
        // const-string: "Synergy ID must be numeric digits."
        // type-ref: com.ea.nimble.SynergyIdManagerError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ea.nimble.SynergyIdManagerError
        // type-ref: com.ea.nimble.SynergyIdManagerError
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->UNEXPECTED_LOGIN_STATE:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->MISSING_AUTHENTICATOR:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->INVALID_ID:com.ea.nimble.SynergyIdManagerError$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.SynergyIdManagerError.<init>(com.ea.nimble.SynergyIdManagerError$Code, java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.isOnlyDecimalCharacters(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyIdManagerError.<init>(com.ea.nimble.SynergyIdManagerError$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setCurrentSynergyId(java.lang.String):void
        // invoke: com.ea.nimble.SynergyIdManagerError.<init>(com.ea.nimble.SynergyIdManagerError$Code, java.lang.String):void
    }
    public logout(java.lang.String):com.ea.nimble.SynergyIdManagerError {
        // registers=5, insnsUnits=77, instructions=37, tries=0
        // const-string: "Already logged out."
        // const-string: "Authenticator string required for logout API."
        // const-string: "Logout must be performed by the same authenticator that logged in, "
        // type-ref: com.ea.nimble.SynergyIdManagerError
        // type-ref: com.ea.nimble.SynergyIdManagerError
        // type-ref: com.ea.nimble.SynergyIdManagerError
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->UNEXPECTED_LOGIN_STATE:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->MISSING_AUTHENTICATOR:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerError$Code->AUTHENTICATOR_CONFLICT:com.ea.nimble.SynergyIdManagerError$Code
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_anonymousSynergyId:java.lang.String
        // field-ref: com.ea.nimble.SynergyIdManagerImpl->m_authenticatorIdentifier:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyIdManagerError.<init>(com.ea.nimble.SynergyIdManagerError$Code, java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyIdManagerError.<init>(com.ea.nimble.SynergyIdManagerError$Code, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.SynergyIdManagerError.<init>(com.ea.nimble.SynergyIdManagerError$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyIdManagerImpl.setCurrentSynergyId(java.lang.String):void
    }
    protected restore():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyIdManagerImpl.wakeup():void
    }
    protected resume():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyIdManagerImpl.wakeup():void
    }
    protected suspend():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyIdManagerImpl.sleep():void
    }
}
