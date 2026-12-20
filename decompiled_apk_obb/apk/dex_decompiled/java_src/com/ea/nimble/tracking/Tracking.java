package com.ea.nimble.tracking;
// SourceFile: Tracking.java from classes.dex
public class Tracking {
    private static final java.lang.String APP_RESUME_EVENT_PREFIX;
    private static final java.lang.String APP_START_EVENT_PREFIX;
    public static final java.lang.String COMPONENT_ID;
    public static final java.lang.String EVENT_ANTELOPE_MEMBER_ADDED_TO_GROUP;
    public static final java.lang.String EVENT_ANTELOPE_MEMBER_DENIED_FROM_GROUP;
    public static final java.lang.String EVENT_ANTELOPE_MEMBER_REMOVED_FROM_GROUP;
    public static final java.lang.String EVENT_ANTELOPE_MEMBER_REQUEST_TO_GROUP;
    public static final java.lang.String EVENT_ANTELOPE_MESSAGE_SENT_TO_GROUP_CHAT;
    public static final java.lang.String EVENT_ANTELOPE_MESSAGE_SENT_TO_INBOX;
    public static final java.lang.String EVENT_ANTELOPE_MESSAGE_SENT_TO_P2P_CHAT;
    public static final java.lang.String EVENT_ANTELOPE_MESSAGE_SENT_TO_WORLD_CHAT;
    public static final java.lang.String EVENT_ANTELOPE_SOCIAL_GROUP_CREATED;
    public static final java.lang.String EVENT_ANTELOPE_SOCIAL_GROUP_DELETED;
    public static final java.lang.String EVENT_APPRESUME_FROMEBISU;
    public static final java.lang.String EVENT_APPRESUME_FROMPUSH;
    public static final java.lang.String EVENT_APPRESUME_FROMURL;
    public static final java.lang.String EVENT_APPRESUME_NORMAL;
    public static final java.lang.String EVENT_APPSTART_AFTERINSTALL;
    public static final java.lang.String EVENT_APPSTART_AFTERUPGRADE;
    public static final java.lang.String EVENT_APPSTART_FROMPUSH;
    public static final java.lang.String EVENT_APPSTART_FROMURL;
    public static final java.lang.String EVENT_APPSTART_NORMAL;
    public static final java.lang.String EVENT_LEVEL_UP;
    public static final java.lang.String EVENT_MTX_FREEITEM_DOWNLOADED;
    public static final java.lang.String EVENT_MTX_ITEM_BEGIN_PURCHASE;
    public static final java.lang.String EVENT_MTX_ITEM_PURCHASED;
    public static final java.lang.String EVENT_PN_DEVICE_REGISTERED;
    public static final java.lang.String EVENT_PN_DISPLAY_OPT_IN;
    public static final java.lang.String EVENT_PN_RECEIVED;
    public static final java.lang.String EVENT_PN_SHOWN_TO_USER;
    public static final java.lang.String EVENT_PN_USER_CLICKED_OK;
    public static final java.lang.String EVENT_PN_USER_OPT_IN;
    public static final java.lang.String EVENT_REFERRERID_RECEIVED;
    public static final java.lang.String EVENT_SESSION_END;
    public static final java.lang.String EVENT_SESSION_START;
    public static final java.lang.String EVENT_SESSION_TIME;
    public static final java.lang.String EVENT_TUTORIAL_COMPLETE;
    public static final java.lang.String EVENT_USER_REGISTERED;
    public static final java.lang.String EVENT_USER_TRACKING_OPTOUT;
    public static final java.lang.String KEY_ANTELOPE_GROUP_ID;
    public static final java.lang.String KEY_ANTELOPE_GROUP_TYPE;
    public static final java.lang.String KEY_ANTELOPE_INVITE_TYPE;
    public static final java.lang.String KEY_ANTELOPE_MEMBER_ID;
    public static final java.lang.String KEY_ANTELOPE_MESSAGE_TYPE;
    public static final java.lang.String KEY_ANTELOPE_PROGRESSION;
    public static final java.lang.String KEY_ANTELOPE_RECIPIENT_ID;
    public static final java.lang.String KEY_ANTELOPE_RECIPIENT_TYPE;
    public static final java.lang.String KEY_DURATION;
    public static final java.lang.String KEY_GAMEPLAY_DURATION;
    public static final java.lang.String KEY_MTX_CURRENCY;
    public static final java.lang.String KEY_MTX_PRICE;
    public static final java.lang.String KEY_MTX_SELLID;
    public static final java.lang.String KEY_PN_DATE_OF_BIRTH;
    public static final java.lang.String KEY_PN_DEVICE_ID;
    public static final java.lang.String KEY_PN_DISABLED_FLAG;
    public static final java.lang.String KEY_PN_MESSAGE_ID;
    public static final java.lang.String KEY_PN_MESSAGE_TYPE;
    public static final java.lang.String KEY_REFERRER_ID;
    public static final java.lang.String KEY_USERNAME;
    public static final java.lang.String KEY_USER_LEVEL;
    public static final java.lang.String NIMBLE_TRACKING_ATTRIBUTE_PROGRESSION_LEVEL;
    public static final java.lang.String NIMBLE_TRACKING_DEFAULTENABLE;
    public static final java.lang.String NIMBLE_TRACKING_EVENT_IDENTITY_LOGIN;
    public static final java.lang.String NIMBLE_TRACKING_EVENT_IDENTITY_LOGOUT;
    public static final java.lang.String NIMBLE_TRACKING_EVENT_IDENTITY_MIGRATION;
    public static final java.lang.String NIMBLE_TRACKING_EVENT_IDENTITY_MIGRATION_STARTED;
    public static final java.lang.String NIMBLE_TRACKING_KEY_IDENTITY_MAP_SOURCE;
    public static final java.lang.String NIMBLE_TRACKING_KEY_IDENTITY_MAP_TARGET;
    public static final java.lang.String NIMBLE_TRACKING_KEY_IDENTITY_PIDMAP_LOGIN;
    public static final java.lang.String NIMBLE_TRACKING_KEY_IDENTITY_PIDMAP_LOGOUT;
    public static final java.lang.String NIMBLE_TRACKING_KEY_MIGRATION_GAME_TRIGGERED;
    public static final java.lang.String NIMBLE_TRACKING_KEY_PN_MESSAGEID;
    private static final java.lang.String SESSION_END_EVENT_PREFIX;
    private static final java.lang.String SESSION_START_EVENT_PREFIX;
    private static final java.lang.String STANDARD_EVENT_PREFIX;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent():com.ea.nimble.tracking.ITracking {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.tracking"
        // type-ref: com.ea.nimble.tracking.ITracking
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    private static initialize():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "Tracking"
        // const-string: "com.ea.nimble.tracking"
        // type-ref: com.ea.nimble.tracking.TrackingWrangler
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.tracking.TrackingWrangler.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
    public static isNimbleStandardEvent(java.lang.String):boolean {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // const-string: "Tracking"
        // const-string: "NIMBLESTANDARD::"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public static isSessionEndEvent(java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "Tracking"
        // const-string: "SESSION_END"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String, int):boolean
    }
    public static isSessionStartEvent(java.lang.String):boolean {
        // registers=4, insnsUnits=37, instructions=20, tries=0
        // const-string: "Tracking"
        // const-string: "APPSTART_"
        // const-string: "APPRESUME_"
        // const-string: "SESSION_START"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String, int):boolean
        // invoke: java.lang.String.startsWith(java.lang.String, int):boolean
        // invoke: java.lang.String.startsWith(java.lang.String, int):boolean
    }
}
