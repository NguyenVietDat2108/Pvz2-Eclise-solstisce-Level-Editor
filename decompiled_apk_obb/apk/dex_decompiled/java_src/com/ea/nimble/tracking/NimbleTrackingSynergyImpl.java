package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingSynergyImpl.java from classes.dex
class NimbleTrackingSynergyImpl extends com.ea.nimble.tracking.NimbleTrackingImplBase implements com.ea.nimble.LogSource {
    private static final java.lang.String EVENT_PREFIX;
    private static final int MAX_CUSTOM_EVENT_PARAMETERS;
    private int m_eventNumber;
    private java.util.Map m_mainAuthenticator;
    private final android.content.BroadcastReceiver m_mainAuthenticatorUpdateReceiver;
    private java.util.List m_pendingEvents;
    private final android.content.BroadcastReceiver m_pidInfoUpdateReceiver;
    private java.util.Map m_pidMap;
    private java.lang.String m_sessionId;
    private com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver m_synergyIdChangedReceiver;

    <init>():void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$1
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$2
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidInfoUpdateReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_mainAuthenticatorUpdateReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_synergyIdChangedReceiver:com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pendingEvents:java.util.List
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.<init>():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$1.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$2.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, com.ea.nimble.tracking.NimbleTrackingSynergyImpl$1):void
        // invoke: java.util.ArrayList.<init>():void
    }
    static access$000(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.onSynergyIdChanged(android.content.Intent):void
    }
    static access$100(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.onPidInfoUpdate(android.content.Intent):void
    }
    static access$200(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.onMainAuthenticatorUpdate(android.content.Intent):void
    }
    static access$400(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.onPostComplete(com.ea.nimble.SynergyNetworkConnectionHandle):void
    }
    private addPushTNGTrackingParams(com.ea.nimble.tracking.Tracking$Event, java.util.Map):void {
        // registers=6, insnsUnits=82, instructions=38, tries=1
        // const-string: "eventKeyType01"
        // const-string: "eventValue01"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_ID"
        // const-string: "eventKeyType02"
        // const-string: "eventValue02"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_TYPE"
        // const-string: "eventKeyType03"
        // const-string: "eventValue03"
        // const-string: "NIMBLESTANDARD::KEY_PN_DEVICE_ID"
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_MESSAGEID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private clearAndRefillSessionsToPost():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // invoke: java.util.ArrayList.clone():java.lang.Object
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.removeSessionAndFillQueue(com.ea.nimble.tracking.TrackingBaseSessionObject):void
    }
    private generateSessionInfoDictionary(java.lang.String):java.util.Map {
        // registers=16, insnsUnits=358, instructions=173, tries=1
        // const-string: "%tZ"
        // const-string: "timezone"
        // const-string: "Failed to get timezone abbreviation with error: "
        // const-string: "carrier"
        // const-string: "1"
        // const-string: "0"
        // const-string: "pflag"
        // const-string: "jflag"
        // const-string: "firmwareVer"
        // const-string: "sellId"
        // const-string: "buildId"
        // const-string: "sdkVer"
        // const-string: "1.54.0.25"
        // const-string: "sdkCfg"
        // const-string: "DL"
        // const-string: "deviceId"
        // const-string: "hwId"
        // const-string: "schemaVer"
        // const-string: "2"
        // const-string: "platform"
        // const-string: "android"
        // const-string: "N"
        // const-string: "W"
        // const-string: "G"
        // const-string: "networkAccess"
        // const-string: "Y"
        // const-string: "originUser"
        // const-string: "uid"
        // const-string: "androidId"
        // const-string: "pidMap"
        // const-string: "gamePlayerId"
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_loggedInToOrigin:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData->key:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData->value:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$4.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, java.util.Map):void
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getCarrier():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationVersion():java.lang.String
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.isAppCracked():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.isDeviceRooted():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.INetwork.isNetworkWifi():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getAndroidId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getGameSpecifiedPlayerId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private generateSynergySessionId():java.lang.String {
        // registers=6, insnsUnits=60, instructions=29, tries=0
        // const-string: "_"
        // const-string: ""
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Random
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.Date.<init>():void
        // invoke: com.ea.nimble.Utility.getUTCDateStringFormat(java.util.Date):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.util.Random.<init>():void
        // invoke: java.util.Random.nextInt(int):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static isSynergyEvent(java.lang.String):boolean {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // const-string: "NimbleTrackingSynergyImpl"
        // const-string: "SYNERGYTRACKING::"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private onMainAuthenticatorUpdate(android.content.Intent):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_SOURCE"
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_mainAuthenticator:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getSerializableExtra(java.lang.String):java.io.Serializable
        // invoke: java.util.HashMap.size():int
    }
    private onPidInfoUpdate(android.content.Intent):void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "pidMapId"
        // const-string: "pidMap"
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getSerializableExtra(java.lang.String):java.io.Serializable
        // invoke: java.util.HashMap.size():int
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private onPostComplete(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=11, insnsUnits=241, instructions=118, tries=0
        // const-string: "Received HTTP status %d. Discarding post."
        // const-string: "Failed to send tracking events. Error: %s"
        // const-string: "Telemetry post request finished, resetting isRequestInProgress flag to false."
        // const-string: "Posting a retry with delay of %s due to failed send. Queue size: %d"
        // const-string: "More items found in the queue. Post the next one now. Queue size: %d"
        // const-string: "No more items found in the queue. Wait on the timer. Queue size: %d"
        // const-string: "No response exists in this post!"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postInterval:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postInterval:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_isRequestInProgress:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.clearAndRefillSessionsToPost():void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getHttpResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getStatusCode():int
        // invoke: com.ea.nimble.IHttpResponse.getStatusCode():int
        // invoke: com.ea.nimble.IHttpResponse.getStatusCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.clearAndRefillSessionsToPost():void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetPostTimer(double, boolean):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetPostTimer(double, boolean):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetPostTimer(double, boolean):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private onSynergyIdChanged(android.content.Intent):void {
        // registers=7, insnsUnits=113, instructions=51, tries=0
        // const-string: "previousSynergyId"
        // const-string: "currentSynergyId"
        // const-string: "eventType"
        // const-string: "keyType01"
        // const-string: "keyValue01"
        // const-string: "keyType02"
        // const-string: "keyValue02"
        // const-string: "SYNERGYTRACKING::CUSTOM"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_SESSION_END_SYNERGYID_CHANGE:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_SYNERGYID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_SYNERGYID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_NEW_SESSION_START_SYNERGYID_CHANGE:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.logEvent(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.generateSessionInfoDictionary(java.lang.String):java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.queueCurrentEventsForPost():void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.logEvent(java.lang.String, java.util.Map):void
    }
    private parseCustomParameters(java.util.Map, java.util.Map):void {
        // registers=15, insnsUnits=367, instructions=181, tries=2
        // const-string: "keyType"
        // const-string: "Error: Custom parameter number %d is out of range of 1-%d"
        // const-string: "Error: Invalid format for keyType parameter. Expected keyType##, got "
        // const-string: "keyValue"
        // const-string: "Error: Invalid format for keyValue parameter. Expected keyValue##, got "
        // const-string: "Error: No corresponding keyType entry for parameter number %d"
        // const-string: "0"
        // const-string: "Error: No corresponding keyValue entry for parameter number %d"
        // const-string: ""
        // const-string: "eventKeyType%02d"
        // const-string: "eventValue%02d"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private resetSession():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.generateSynergySessionId():java.lang.String
    }
    private sleep():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_synergyIdChangedReceiver:com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    private wakeup():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "nimble.synergyidmanager.notification.synergy_id_changed"
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_synergyIdChangedReceiver:com.ea.nimble.tracking.NimbleTrackingSynergyImpl$SynergyIdChangedReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    protected canDropSession(java.util.List):boolean {
        // registers=6, insnsUnits=71, instructions=37, tries=0
        // const-string: "Trying to drop session with no events"
        // const-string: "eventType"
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_AFTERINSTALL:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    protected cleanup():void {
        // registers=1, insnsUnits=10, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.sleep():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.cleanup():void
    }
    protected convertEvent(com.ea.nimble.tracking.Tracking$Event):java.util.List {
        // registers=20, insnsUnits=2423, instructions=1155, tries=1
        // const-string: "NIMBLESTANDARD::APPSTART_NORMAL"
        // const-string: "eventType"
        // const-string: "NIMBLESTANDARD::APPSTART_AFTERINSTALL"
        // const-string: "NIMBLESTANDARD::APPSTART_AFTERUPGRADE"
        // const-string: "NIMBLESTANDARD::APPSTART_FROMURL"
        // const-string: "NIMBLESTANDARD::APPSTART_FROMPUSH"
        // const-string: "NIMBLESTANDARD::SESSION_START"
        // const-string: "NIMBLESTANDARD::APPRESUME_FROMURL"
        // const-string: "NIMBLESTANDARD::APPRESUME_FROMEBISU"
        // const-string: "NIMBLESTANDARD::APPRESUME_FROMPUSH"
        // const-string: "NIMBLESTANDARD::APPRESUME_NORMAL"
        // const-string: "NIMBLESTANDARD::SESSION_END"
        // const-string: "NIMBLESTANDARD::SESSION_TIME"
        // const-string: "eventValue01"
        // const-string: "eventKeyType01"
        // const-string: "NIMBLESTANDARD::KEY_DURATION"
        // const-string: "NIMBLESTANDARD::MTX_ITEM_BEGIN_PURCHASE"
        // const-string: "NIMBLESTANDARD::KEY_MTX_SELLID"
        // const-string: "NIMBLESTANDARD::MTX_ITEM_PURCHASED"
        // const-string: "NIMBLESTANDARD::MTX_FREEITEM_DOWNLOADED"
        // const-string: "NIMBLESTANDARD::USER_TRACKING_OPTOUT"
        // const-string: "NIMBLESTANDARD::PN_DISPLAY_OPT_IN"
        // const-string: "NIMBLESTANDARD::PN_USER_OPT_IN"
        // const-string: "eventValue02"
        // const-string: "eventKeyType02"
        // const-string: "Yes"
        // const-string: "NIMBLESTANDARD::PN_SHOWN_TO_USER"
        // const-string: "NIMBLESTANDARD::KEY_PN_DEVICE_ID"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_ID"
        // const-string: "eventValue03"
        // const-string: "eventKeyType03"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_TYPE"
        // const-string: "NIMBLESTANDARD::PN_RECEIVED"
        // const-string: "NIMBLESTANDARD::PN_DEVICE_REGISTERED"
        // const-string: "NIMBLESTANDARD::KEY_PN_DATE_OF_BIRTH"
        // const-string: "NIMBLESTANDARD::KEY_PN_DISABLED_FLAG"
        // const-string: "NIMBLESTANDARD::PN_USER_CLICKED_OK"
        // const-string: "Ok"
        // const-string: "NIMBLESTANDARD::IDENTITY_MIGRATION"
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_SOURCE"
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_TARGET"
        // const-string: "NIMBLESTANDARD::KEY_MIGRATION_GAME_TRIGGERED"
        // const-string: "NIMBLESTANDARD::IDENTITY_LOGIN"
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_PIDMAP_LOGIN"
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_PIDMAP_LOGIN"
        // const-string: "pidMap"
        // const-string: "NIMBLESTANDARD::IDENTITY_LOGOUT"
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_PIDMAP_LOGOUT"
        // const-string: "NIMBLESTANDARD::KEY_IDENTITY_PIDMAP_LOGOUT"
        // const-string: "pidMap"
        // const-string: "NIMBLESTANDARD::IDENTITY_MIGRATION_STARTED"
        // const-string: "NIMBLESTANDARD::KEY_MIGRATION_GAME_TRIGGERED"
        // const-string: "NIMBLESTANDARD::TUTORIAL_COMPLETE"
        // const-string: "NIMBLESTANDARD::LEVEL_UP"
        // const-string: "NIMBLESTANDARD::KEY_DURATION"
        // const-string: "NIMBLESTANDARD::KEY_GAMEPLAY_DURATION"
        // const-string: "NIMBLESTANDARD::KEY_USER_LEVEL"
        // const-string: "NIMBLESTANDARD::ANTELOPE_SOCIAL_GROUP_CREATED"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_GROUP_ID"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_PROGRESSION"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_GROUP_TYPE"
        // const-string: "NIMBLESTANDARD::ANTELOPE_SOCIAL_GROUP_DELETED"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_GROUP_TYPE"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MEMBER_ADDED_TO_GROUP"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_MEMBER_ID"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MEMBER_REMOVED_FROM_GROUP"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MEMBER_REQUEST_TO_GROUP"
        // const-string: "eventValue04"
        // const-string: "eventKeyType04"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_INVITE_TYPE"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MEMBER_DENIED_FROM_GROUP"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MESSAGE_SENT_TO_GROUP_CHAT"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_RECIPIENT_TYPE"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_RECIPIENT_ID"
        // const-string: "NIMBLESTANDARD::KEY_ANTELOPE_MESSAGE_TYPE"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MESSAGE_SENT_TO_INBOX"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MESSAGE_SENT_TO_WORLD_CHAT"
        // const-string: "NIMBLESTANDARD::ANTELOPE_MESSAGE_SENT_TO_P2P_CHAT"
        // const-string: "SYNERGYTRACKING::CUSTOM"
        // const-string: "${"
        // const-string: "}"
        // const-string: ""
        // const-string: "timestamp"
        // const-string: "session"
        // const-string: "step"
        // const-string: "session"
        // const-string: "step"
        // const-string: "Logging session start event, %s. Posting event queue now."
        // const-string: "Error: Invalid format for eventType parameter. Expected integer value, got "
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_UNDEFINED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_NORMALLY:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_AFTERINSTALL:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_AFTERUPGRADE:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_FROM_URL:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_FROMPUSH:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_RESUME_NORMAL:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_START_NORMALLY:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_RESUME_FROM_URL:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_RESUME_FROM_EBISU:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_RESUME_FROM_PUSH:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_RESUME_NORMAL:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_SESSION_END:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_SESSION_TIME:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_DURATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_MTXVIEW_ITEMPURCHASE:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_MTX_SELLID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_MTXVIEW_ITEM_PURCHASED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_MTX_SELLID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_MTXVIEW_FREEITEM_DOWNLOADED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_MTX_SELLID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_USER_TRACKING_OPTOUT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_USER_SHOWN_PN_OPTIN_PROMPT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_USER_SHOWN_PN_OPTIN_PROMPT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_PN_SHOWN_TO_USER:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_MESSAGEID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_PN_RECEIVED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_PN_DEVICE_REGISTERED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_PN_SHOWN_TO_USER:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_MESSAGEID:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_IDENTITY_MIGRATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_IDENTITY_LOGIN:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_IDENTITY_LOGOUT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidMap:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_IDENTITY_MIGRATION_STARTED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_JSON_MAP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_GAMEPLAY_PROGRESSION_TUTORIAL_COMPLETE:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_GP_LEVEL_PROMOTION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_DURATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_DURATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_SOCIAL_GROUP_CREATED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_SOCIAL_GROUP_DELETED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MEMBER_ADDED_TO_GROUP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MEMBER_REMOVED_FROM_GROUP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MEMBER_REQUEST_TO_GROUP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MEMBER_DENIED_FROM_GROUP:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MESSAGE_SENT_TO_GROUP_CHAT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MESSAGE_SENT_TO_INBOX:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MESSAGE_SENT_TO_WORLD_CHAT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_ANTELOPE_MESSAGE_SENT_TO_P2P_CHAT:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_KEYTYPE_ENUMERATION:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_UNDEFINED:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_trackingAttributes:java.util.HashMap
        // field-ref: com.ea.nimble.tracking.Tracking$Event->timestamp:java.util.Date
        // field-ref: com.ea.nimble.tracking.SynergyConstants->value:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pendingEvents:java.util.List
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pendingEvents:java.util.List
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pendingEvents:java.util.List
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_eventNumber:int
        // field-ref: com.ea.nimble.tracking.SynergyConstants->EVT_APP_SESSION_END:com.ea.nimble.tracking.SynergyConstants
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.tracking.Tracking.isNimbleStandardEvent(java.lang.String):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.isSynergyEvent(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.addPushTNGTrackingParams(com.ea.nimble.tracking.Tracking$Event, java.util.Map):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.addPushTNGTrackingParams(com.ea.nimble.tracking.Tracking$Event, java.util.Map):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.addPushTNGTrackingParams(com.ea.nimble.tracking.Tracking$Event, java.util.Map):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.convertJSONObjectStringToMap(java.lang.String):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.convertJSONObjectStringToMap(java.lang.String):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.convertJSONObjectStringToMap(java.lang.String):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ea.nimble.tracking.SynergyConstants.fromInt(int):com.ea.nimble.tracking.SynergyConstants
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.parseCustomParameters(java.util.Map, java.util.Map):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.getUTCDateStringFormat(java.util.Date):java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.SynergyConstants.isSessionStartEventType():boolean
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.queueCurrentEventsForPost():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetSession():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.clear():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.SynergyConstants.isSessionStartEventType():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetPostTimer(double):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected createPostRequest():com.ea.nimble.SynergyRequest {
        // registers=14, insnsUnits=415, instructions=197, tries=2
        // const-string: "synergy.tracking"
        // const-string: "Tracking server URL from NimbleEnvironment is nil. Adding observer for environment update finish."
        // const-string: "now_timestamp"
        // const-string: "repostCount"
        // const-string: "Event queue marshalled. Incrementing repost count from %d to %d"
        // const-string: "events"
        // const-string: "uid"
        // const-string: "Creating post request. No uid in session info dictionary, inserting uid value %s now."
        // const-string: "Creating post request. No uid in session info dictionary, still no uid available now."
        // const-string: "sellId"
        // const-string: "Creating POST request. Missing sell id."
        // const-string: "hwId"
        // const-string: "Creating POST request. Missing hw id."
        // const-string: "deviceId"
        // const-string: "Creating POST request. Missing device id."
        // const-string: "/tracking/api/core/logEvent"
        // const-string: "BASEURL"
        // const-string: "API"
        // const-string: "POSTDATA"
        // const-string: ""
        // const-string: "Failed to add "
        // const-string: " to eventDict."
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // const-string: "nimble.notification.trackingimpl.synergy.postingToServer"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.SynergyRequest
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$JsonData
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->api:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.addObserverForSynergyEnvironmentUpdateFinished():void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.removeSessionAndFillQueue(com.ea.nimble.tracking.TrackingBaseSessionObject):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Date.<init>():void
        // invoke: com.ea.nimble.Utility.getUTCDateStringFormat(java.util.Date):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validStringObject(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validStringObject(java.lang.Object):boolean
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validStringObject(java.lang.Object):boolean
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validStringObject(java.lang.Object):boolean
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$JsonData.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, java.util.ArrayList):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatch.getComponent():com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ea.nimble.IOperationalTelemetryDispatch.logEvent(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.trackingimpl.synergy"
    }
    protected getFeatureTag():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "SynergyTracker"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "TrackingSynergy"
    }
    protected getPersistenceIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Synergy"
    }
    public getSessionId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    protected isSameSession(com.ea.nimble.tracking.TrackingBaseSessionObject, com.ea.nimble.tracking.TrackingBaseSessionObject):boolean {
        // registers=6, insnsUnits=78, instructions=41, tries=0
        // const-string: "session"
        // const-string: "Trying to compare event with no session"
        // const-string: "Trying to compare session with no events"
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected packageCurrentSession():void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "Preparing for post, generating session info dictionary."
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.generateSessionInfoDictionary(java.lang.String):java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.queueCurrentEventsForPost():void
    }
    protected postPendingEvents(boolean):void {
        // registers=8, insnsUnits=200, instructions=96, tries=1
        // const-string: "activity"
        // const-string: "OutOfMemoryError with "
        // const-string: " MB left. Dropping current session"
        // const-string: "Out of memory. Dropping current session"
        // const-string: "More items found in the queue. Post the next one now. Queue size: %d"
        // const-string: "No more items found in the queue. Wait on the timer. Queue size: %d"
        // const-string: "No tracking sessions to post."
        // type-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3
        // type-ref: android.app.ActivityManager$MemoryInfo
        // type-ref: android.app.ActivityManager
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->runInBackground:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_isRequestInProgress:boolean
        // field-ref: android.app.ActivityManager$MemoryInfo->availMem:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postInterval:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_isRequestInProgress:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionsToPost:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.isAbleToPostEvent(boolean):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.createPostRequest():com.ea.nimble.SynergyRequest
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.acquireInstance():com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl$3.<init>(com.ea.nimble.tracking.NimbleTrackingSynergyImpl, com.ea.nimble.tracking.NimbleTrackingThreadManager):void
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.releaseInstance():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetPostTimer(double, boolean):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.resetPostTimer(double, boolean):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected restore():void {
        // registers=3, insnsUnits=24, instructions=10, tries=0
        // const-string: "nimble.notification.identity.authenticator.pid.info.update"
        // const-string: "nimble.notification.identity.main.authenticator.change"
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_pidInfoUpdateReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_mainAuthenticatorUpdateReceiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.restore():void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingSynergyImpl.wakeup():void
    }
    public setEnable(boolean):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingSynergyImpl->m_sessionId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.setEnable(boolean):void
    }
}
