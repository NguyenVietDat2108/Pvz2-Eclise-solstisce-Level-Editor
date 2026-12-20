package com.ea.nimble.tracking;
// SourceFile: NimbleTrackingImplBase.java from classes.dex
abstract class NimbleTrackingImplBase extends com.ea.nimble.Component implements com.ea.nimble.tracking.ITracking, com.ea.nimble.LogSource {
    private static final int DATA_VERSION_CURRENT;
    private static final int DEFAULT_MAX_QUEUE_LENGTH;
    protected static final double DEFAULT_POST_INTERVAL;
    protected static final double DEFAULT_REPOST_MULTIPLIER;
    protected static final double DEFAULT_RETRY_DELAY;
    protected static final double MAX_POST_RETRY_DELAY;
    private static final int MAX_QUEUED_EVENTS;
    private static final int MAX_QUEUED_SESSIONS;
    public static final java.lang.String NIMBLE_TRACKING_DEFAULT_POST_ENABLE;
    protected static final double NOW_POST_INTERVAL;
    private static final java.lang.String ORIGIN_LOGIN_STATUS_STRING_AUTO_LOGGING_IN;
    private static final java.lang.String ORIGIN_LOGIN_STATUS_STRING_LIVE_USER;
    private static final java.lang.String ORIGIN_NOTIFICATION_LOGIN_STATUS_UPDATE_KEY_STATUS;
    private static final java.lang.String PERSISTENCE_CURRENT_SESSION_ID;
    private static final java.lang.String PERSISTENCE_ENABLE_FLAG;
    private static final java.lang.String PERSISTENCE_EVENT_QUEUE_ID;
    private static final java.lang.String PERSISTENCE_FIRST_SESSION_ID_NUMBER;
    private static final java.lang.String PERSISTENCE_LAST_SESSION_ID_NUMBER;
    private static final java.lang.String PERSISTENCE_LOGGED_IN_TO_ORIGIN_ID;
    private static final java.lang.String PERSISTENCE_POST_ENABLE_FLAG;
    private static final java.lang.String PERSISTENCE_QUEUED_SESSIONS_ID;
    private static final java.lang.String PERSISTENCE_SAVED_SESSION_ID_NUMBER;
    private static final java.lang.String PERSISTENCE_SESSION_DATA_ID;
    private static final java.lang.String PERSISTENCE_TOTAL_SESSION_COUNT;
    private static final java.lang.String PERSISTENCE_TRACKING_ATTRIBUTES;
    private static final java.lang.String PERSISTENCE_VERSION_ID;
    private static final java.lang.String SESSION_FILE_FORMAT;
    protected com.ea.nimble.tracking.TrackingBaseSessionObject m_currentSessionObject;
    protected java.util.ArrayList m_customSessionData;
    private boolean m_enable;
    private long m_firstSessionIDNumber;
    private boolean m_isFeatureDisabledFromServer;
    private boolean m_isPostPending;
    protected boolean m_isRequestInProgress;
    private long m_lastSessionIDNumber;
    protected boolean m_loggedInToOrigin;
    private int m_maxQueueLength;
    private android.content.BroadcastReceiver m_networkStatusChangedReceiver;
    private com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver m_originLoginStatusChangedReceiver;
    private java.util.ArrayList m_pendingEvents;
    private boolean m_postEnable;
    protected double m_postInterval;
    protected double m_postRetryDelay;
    private java.util.concurrent.ScheduledFuture m_postTimer;
    private com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver m_receiver;
    protected java.util.ArrayList m_sessionsToPost;
    protected com.ea.nimble.tracking.NimbleTrackingThreadManager m_threadManager;
    private long m_totalSessions;
    protected java.util.HashMap m_trackingAttributes;

    <init>():void {
        // registers=5, insnsUnits=77, instructions=38, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isFeatureDisabledFromServer:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_pendingEvents:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_receiver:com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_loggedInToOrigin:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postInterval:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isPostPending:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isRequestInProgress:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_trackingAttributes:java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_maxQueueLength:int
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    static access$000(com.ea.nimble.tracking.NimbleTrackingImplBase, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.postIntervalTimerExpired(boolean):void
    }
    static access$300(com.ea.nimble.tracking.NimbleTrackingImplBase):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.updateFeatureDisableState():void
    }
    static access$400(com.ea.nimble.tracking.NimbleTrackingImplBase, android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.onStartupRequestsFinished(android.content.Intent):void
    }
    static access$500(com.ea.nimble.tracking.NimbleTrackingImplBase, android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.onOriginLoginStatusChanged(android.content.Intent):void
    }
    static access$600(com.ea.nimble.tracking.NimbleTrackingImplBase):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.onNetworkStatusChange():void
    }
    private addCurrentSessionObjectToBackOfQueue():void {
        // registers=5, insnsUnits=44, instructions=22, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_maxQueueLength:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveSessionToFile(com.ea.nimble.tracking.TrackingBaseSessionObject, long):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
    }
    private configureTrackingOnFirstInstall():void {
        // registers=4, insnsUnits=68, instructions=34, tries=0
        // const-string: "First Install. Look for App Settings to enable/disable tracking"
        // const-string: "com.ea.nimble.tracking.defaultEnable"
        // const-string: "enable"
        // const-string: "Default App Setting : Enable Tracking"
        // const-string: "disable"
        // const-string: "Default App Setting : Disable Tracking"
        // const-string: "Nimble"
        // const-string: "WARNING! Cannot find valid TrackingEnable from AndroidManifest.xml"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private dropExtraSessions():void {
        // registers=7, insnsUnits=55, instructions=27, tries=0
        // const-string: "Failed to drop enough sessions. Dropping sessions without checking canDropSession."
        // const-string: "Still unable to drop enough sessions. Remaining number: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.dropExtraSessions(boolean):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.dropExtraSessions(boolean):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private dropExtraSessions(boolean):boolean {
        // registers=16, insnsUnits=172, instructions=90, tries=0
        // const-string: "Current number of sessions (%d) has reached maximum (%d). Removing old sessions."
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.loadSessionFromFile(long):com.ea.nimble.tracking.TrackingBaseSessionObject
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.isSameSession(com.ea.nimble.tracking.TrackingBaseSessionObject, com.ea.nimble.tracking.TrackingBaseSessionObject):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.canDropSession(java.util.List):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.dropSessions(java.util.ArrayList, long):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.fillSessionsToPost():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.canDropSession(java.util.List):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.dropSessions(java.util.ArrayList, long):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.fillSessionsToPost():void
    }
    private dropSessions(java.util.ArrayList, long):void {
        // registers=7, insnsUnits=71, instructions=39, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getFilenameForSessionID(long):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.removePersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
    }
    private fillSessionsToPost():void {
        // registers=7, insnsUnits=56, instructions=30, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_maxQueueLength:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.loadSessionFromFile(long):com.ea.nimble.tracking.TrackingBaseSessionObject
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getFilenameForSessionID(long):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.removePersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):void
    }
    private getFilenameForSessionID(long):java.lang.String {
        // registers=7, insnsUnits=44, instructions=24, tries=0
        // const-string: "Trying to find the filename for an invalid sessionID!"
        // const-string: "%sSession%d"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    private killPostTimer():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postTimer:java.util.concurrent.ScheduledFuture
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postTimer:java.util.concurrent.ScheduledFuture
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
    }
    private loadSessionFromFile(long):com.ea.nimble.tracking.TrackingBaseSessionObject {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // const-string: "savedSession"
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getFilenameForSessionID(long):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    private logEvent(com.ea.nimble.tracking.Tracking$Event, boolean):void {
        // registers=7, insnsUnits=132, instructions=65, tries=0
        // const-string: "Logged event, %s: \n"
        // const-string: "Current number of events (%d) has reached maximum (%d). Posting event queue now."
        // type-ref: java.util.Map
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postTimer:java.util.concurrent.ScheduledFuture
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isRequestInProgress:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.convertEvent(com.ea.nimble.tracking.Tracking$Event):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
        // invoke: java.util.concurrent.ScheduledFuture.isDone():boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.isAbleToPostEvent(boolean):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.killPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.packageCurrentSession():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.postPendingEvents(boolean):void
    }
    private onNetworkStatusChange():void {
        // registers=3, insnsUnits=37, instructions=18, tries=0
        // const-string: "Network status restored, kicking off event post."
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer(double):void
    }
    private onOriginLoginStatusChanged(android.content.Intent):void {
        // registers=4, insnsUnits=68, instructions=35, tries=0
        // const-string: "STATUS"
        // const-string: "live"
        // const-string: "autoLogin"
        // const-string: "Login status update, FALSE"
        // const-string: "Login status update, TRUE"
        // const-string: "Login status updated event received without extras bundle. Marking NOT logged in to Origin."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_loggedInToOrigin:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_loggedInToOrigin:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_loggedInToOrigin:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private onStartupRequestsFinished(android.content.Intent):void {
        // registers=10, insnsUnits=355, instructions=175, tries=0
        // const-string: "result"
        // const-string: "1"
        // const-string: "sellId"
        // const-string: ""
        // const-string: "0"
        // const-string: "Sell Id was still null after synergy update"
        // const-string: "hwId"
        // const-string: "Hardware Id was still null after synergy update"
        // const-string: "deviceId"
        // const-string: "Device Id was still null after synergy update"
        // const-string: "synergyId"
        // const-string: "Synergy Id was still null after synergy update"
        // const-string: "Synergy environment update successful. Removing observer and re-attempting event post."
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postInterval:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postInterval:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_receiver:com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_receiver:com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isPostPending:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isPostPending:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getTrackingPostInterval():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer(double):void
    }
    private postIntervalTimerExpired(boolean):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.packageCurrentSession():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.postPendingEvents(boolean):void
    }
    private saveSessionDataToPersistent():void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "Saving event queue to persistence."
        // const-string: "sessionData"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    private saveSessionToFile(com.ea.nimble.tracking.TrackingBaseSessionObject, long):void {
        // registers=6, insnsUnits=53, instructions=26, tries=1
        // const-string: "savedSession"
        // const-string: "OutOfMemoryError occurred while saving a session object to file. Exception: %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getFilenameForSessionID(long):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getBackUp():boolean
        // invoke: com.ea.nimble.Persistence.setBackUp(boolean):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.OutOfMemoryError.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.PersistenceService.cleanReferenceToPersistence(java.lang.String, com.ea.nimble.Persistence$Storage):void
    }
    private saveToPersistence():void {
        // registers=8, insnsUnits=195, instructions=93, tries=2
        // const-string: "Saving event queue to persistence (cache storage)."
        // const-string: "dataVersion"
        // const-string: "currentSessionObject"
        // const-string: "eventQueue"
        // const-string: "sessionData"
        // const-string: "loggedInToOrigin"
        // const-string: "firstSessionIDNumber"
        // const-string: "lastSessionIDNumber"
        // const-string: "totalSessionCount"
        // const-string: "queuedSessionObjects"
        // const-string: "trackingAttributes"
        // const-string: "OutOfMemoryError in saving m_sessionsToPost to persistence! MaxQueueLength is %s. Exception: %s"
        // const-string: "Saving tracking enable/disable flag to persistence (document storage)."
        // const-string: "trackingEnabledFlag"
        // const-string: "Caught generic throwable while saving to persistence! Discarding attempt to save. Exception: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_pendingEvents:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_loggedInToOrigin:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_trackingAttributes:java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_maxQueueLength:int
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.OutOfMemoryError.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getBackUp():boolean
        // invoke: com.ea.nimble.Persistence.setBackUp(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private updateFeatureDisableState():void {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // const-string: "*** FEATURE DISABLED FROM SERVER ***"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isFeatureDisabledFromServer:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.isDataAvailable():boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getFeatureTag():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.isFeatureDisabled(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public addCustomSessionData(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData->key:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData->value:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveSessionDataToPersistent():void
    }
    protected addObserverForSynergyEnvironmentUpdateFinished():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_receiver:com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_receiver:com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$StartupRequestsFinishedReceiver.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase, com.ea.nimble.tracking.NimbleTrackingImplBase$1):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    protected canDropSession(java.util.List):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    protected cleanup():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.killPostTimer():void
    }
    public clearCustomSessionData():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    protected abstract convertEvent(com.ea.nimble.tracking.Tracking$Event):java.util.List {
    }
    public getEnable():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    protected abstract getFeatureTag():java.lang.String {
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "TrackingBase"
    }
    protected abstract getPersistenceIdentifier():java.lang.String {
    }
    public getPostEnable():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getSessionId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    protected isAbleToPostEvent(boolean):boolean {
        // registers=4, insnsUnits=91, instructions=46, tries=0
        // const-string: "isAbleToPostEvent - return because the app is in background"
        // const-string: "Network status not OK for event post. Adding receiver for network status change."
        // const-string: "nimble.notification.networkStatusChange"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$1
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isFeatureDisabledFromServer:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isPostPending:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.killPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$1.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.isDataAvailable():boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.addObserverForSynergyEnvironmentUpdateFinished():void
    }
    protected isSameSession(com.ea.nimble.tracking.TrackingBaseSessionObject, com.ea.nimble.tracking.TrackingBaseSessionObject):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public logEvent(java.lang.String, java.util.Map):void {
        // registers=6, insnsUnits=69, instructions=32, tries=0
        // const-string: "NIMBLESTANDARD::SESSION_END"
        // const-string: "Logging session end event, "
        // const-string: ". Posting event queue now."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.Tracking$Event
        // type-ref: java.util.Date
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isFeatureDisabledFromServer:boolean
        // field-ref: com.ea.nimble.tracking.Tracking$Event->type:java.lang.String
        // field-ref: com.ea.nimble.tracking.Tracking$Event->parameters:java.util.Map
        // field-ref: com.ea.nimble.tracking.Tracking$Event->timestamp:java.util.Date
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.Tracking$Event.<init>():void
        // invoke: java.util.Date.<init>():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.logEvent(com.ea.nimble.tracking.Tracking$Event, boolean):void
    }
    protected abstract packageCurrentSession():void {
    }
    protected abstract postPendingEvents(boolean):void {
    }
    protected queueCurrentEventsForPost():void {
        // registers=4, insnsUnits=87, instructions=41, tries=0
        // const-string: "queueCurrentEventsForPost called. Starting queue size: %d"
        // const-string: "Unexpected state, currentSessionObject is null."
        // const-string: "Unexpected state, currentSessionObject events list is null or empty."
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.addCurrentSessionObjectToBackOfQueue():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.dropExtraSessions():void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.<init>(java.util.Map):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
    }
    public removeCustomSessionData(java.lang.String):void {
        // registers=5, insnsUnits=45, instructions=22, tries=0
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData->key:java.lang.String
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveSessionDataToPersistent():void
    }
    protected removeSessionAndFillQueue(com.ea.nimble.tracking.TrackingBaseSessionObject):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.fillSessionsToPost():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
    }
    protected resetPostTimer():void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postInterval:double
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer(double):void
    }
    protected resetPostTimer(double):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer(double, boolean):void
    }
    protected resetPostTimer(double, boolean):void {
        // registers=9, insnsUnits=50, instructions=25, tries=0
        // const-string: "resetPostTimer called with an invalid period: period < 0.0. Timer reset with period 0.0 instead"
        // const-string: "Resetting event post timer for %s seconds."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$PostTask
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postTimer:java.util.concurrent.ScheduledFuture
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.killPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$PostTask.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase, boolean):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.createTimer(double, java.lang.Runnable):java.util.concurrent.ScheduledFuture
    }
    protected restore():void {
        // registers=14, insnsUnits=593, instructions=301, tries=1
        // const-string: "trackingEnabledFlag"
        // const-string: "trackingPostEnabledFlag"
        // const-string: "NimbleDefaultTrackingPostFlag"
        // const-string: "disable"
        // const-string: "Enabled"
        // const-string: "Disabled"
        // const-string: "Tracking Post %s"
        // const-string: "currentSessionObject"
        // const-string: "Events logged during startup before persistently cached events were restored. Overwriting logged events with cached events!"
        // const-string: "queuedSessionObjects"
        // const-string: "firstSessionIDNumber"
        // const-string: "lastSessionIDNumber"
        // const-string: "totalSessionCount"
        // const-string: "eventQueue"
        // const-string: "Restored old format event queue in addition to new format session object. Ignoring event queue."
        // const-string: "Restored old format event queue, storing in new format session object."
        // const-string: "sessionData"
        // const-string: "trackingAttributes"
        // const-string: "loggedInToOrigin"
        // const-string: "Invalid persistence value for %s, expected Boolean, got %s"
        // const-string: "nimble.notification.loginStatusChange"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$SessionData
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postInterval:double
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_isFeatureDisabledFromServer:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_lastSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_totalSessions:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_maxQueueLength:int
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_firstSessionIDNumber:long
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_customSessionData:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_trackingAttributes:java.util.HashMap
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_loggedInToOrigin:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.isDataAvailable():boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.updateFeatureDisableState():void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getTrackingPostInterval():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.addObserverForSynergyEnvironmentUpdateFinished():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Long.longValue():long
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Long.longValue():long
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveSessionToFile(com.ea.nimble.tracking.TrackingBaseSessionObject, long):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.fillSessionsToPost():void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer():void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.<init>():void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.HashMap.size():int
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase, com.ea.nimble.tracking.NimbleTrackingImplBase$1):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    protected resume():void {
        // registers=3, insnsUnits=37, instructions=17, tries=0
        // const-string: "nimble.notification.loginStatusChange"
        // type-ref: com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postRetryDelay:double
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.updateFeatureDisableState():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getEnable():boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver.<init>(com.ea.nimble.tracking.NimbleTrackingImplBase, com.ea.nimble.tracking.NimbleTrackingImplBase$1):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    public setEnable(boolean):void {
        // registers=7, insnsUnits=118, instructions=55, tries=0
        // const-string: "ENABLED"
        // const-string: "DISABLED"
        // const-string: "setEnable called. enable = %s"
        // const-string: "eventType"
        // const-string: "NIMBLESTANDARD::USER_TRACKING_OPTOUT"
        // const-string: "Removing %d remaining events that couldn't be sent from queue."
        // const-string: "Removing unposted sessions."
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.tracking.TrackingBaseSessionObject
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_currentSessionObject:com.ea.nimble.tracking.TrackingBaseSessionObject
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_sessionsToPost:java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_enable:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.logEvent(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.packageCurrentSession():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.postPendingEvents(boolean):void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.countOfEvents():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.TrackingBaseSessionObject.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.killPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
    }
    public setPostEnable(boolean):void {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "trackingPostEnabledFlag"
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postEnable:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.isAbleToPostEvent(boolean):boolean
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.resetPostTimer():void
    }
    public setTrackingAttribute(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_trackingAttributes:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected setup():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_postRetryDelay:double
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.acquireInstance():com.ea.nimble.tracking.NimbleTrackingThreadManager
    }
    protected suspend():void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_networkStatusChangedReceiver:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_originLoginStatusChangedReceiver:com.ea.nimble.tracking.NimbleTrackingImplBase$OriginLoginStatusChangedReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.killPostTimer():void
        // invoke: com.ea.nimble.tracking.NimbleTrackingImplBase.saveToPersistence():void
    }
    protected teardown():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.tracking.NimbleTrackingImplBase->m_threadManager:com.ea.nimble.tracking.NimbleTrackingThreadManager
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.NimbleTrackingThreadManager.releaseInstance():void
    }
}
