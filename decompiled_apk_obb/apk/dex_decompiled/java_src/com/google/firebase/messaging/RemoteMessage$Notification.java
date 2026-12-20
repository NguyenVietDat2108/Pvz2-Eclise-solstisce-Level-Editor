package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class RemoteMessage$Notification {
    private final java.lang.String body;
    private final java.lang.String[] bodyLocArgs;
    private final java.lang.String bodyLocKey;
    private final java.lang.String channelId;
    private final java.lang.String clickAction;
    private final java.lang.String color;
    private final boolean defaultLightSettings;
    private final boolean defaultSound;
    private final boolean defaultVibrateTimings;
    private final java.lang.Long eventTime;
    private final java.lang.String icon;
    private final java.lang.String imageUrl;
    private final int[] lightSettings;
    private final android.net.Uri link;
    private final boolean localOnly;
    private final java.lang.Integer notificationCount;
    private final java.lang.Integer notificationPriority;
    private final java.lang.String sound;
    private final boolean sticky;
    private final java.lang.String tag;
    private final java.lang.String ticker;
    private final java.lang.String title;
    private final java.lang.String[] titleLocArgs;
    private final java.lang.String titleLocKey;
    private final long[] vibrateTimings;
    private final java.lang.Integer visibility;

    private <init>(com.google.firebase.messaging.NotificationParams):void {
        // registers=4, insnsUnits=196, instructions=98, tries=0
        // const-string: "gcm.n.title"
        // const-string: "gcm.n.body"
        // const-string: "gcm.n.icon"
        // const-string: "gcm.n.tag"
        // const-string: "gcm.n.color"
        // const-string: "gcm.n.click_action"
        // const-string: "gcm.n.android_channel_id"
        // const-string: "gcm.n.image"
        // const-string: "gcm.n.ticker"
        // const-string: "gcm.n.notification_priority"
        // const-string: "gcm.n.visibility"
        // const-string: "gcm.n.notification_count"
        // const-string: "gcm.n.sticky"
        // const-string: "gcm.n.local_only"
        // const-string: "gcm.n.default_sound"
        // const-string: "gcm.n.default_vibrate_timings"
        // const-string: "gcm.n.default_light_settings"
        // const-string: "gcm.n.event_time"
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->title:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->titleLocKey:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->titleLocArgs:java.lang.String[]
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->body:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->bodyLocKey:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->bodyLocArgs:java.lang.String[]
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->icon:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->sound:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->tag:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->color:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->clickAction:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->channelId:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->link:android.net.Uri
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->imageUrl:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->ticker:java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->notificationPriority:java.lang.Integer
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->visibility:java.lang.Integer
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->notificationCount:java.lang.Integer
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->sticky:boolean
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->localOnly:boolean
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->defaultSound:boolean
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->defaultVibrateTimings:boolean
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->defaultLightSettings:boolean
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->eventTime:java.lang.Long
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->lightSettings:int[]
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->vibrateTimings:long[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getLocalizationResourceForKey(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.RemoteMessage$Notification.getLocalizationArgs(com.google.firebase.messaging.NotificationParams, java.lang.String):java.lang.String[]
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getLocalizationResourceForKey(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.RemoteMessage$Notification.getLocalizationArgs(com.google.firebase.messaging.NotificationParams, java.lang.String):java.lang.String[]
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getSoundResourceName():java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getLink():android.net.Uri
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getInteger(java.lang.String):java.lang.Integer
        // invoke: com.google.firebase.messaging.NotificationParams.getInteger(java.lang.String):java.lang.Integer
        // invoke: com.google.firebase.messaging.NotificationParams.getInteger(java.lang.String):java.lang.Integer
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getLong(java.lang.String):java.lang.Long
        // invoke: com.google.firebase.messaging.NotificationParams.getLightSettings():int[]
        // invoke: com.google.firebase.messaging.NotificationParams.getVibrateTimings():long[]
    }
    <init>(com.google.firebase.messaging.NotificationParams, com.google.firebase.messaging.RemoteMessage$Notification-IA):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.RemoteMessage$Notification.<init>(com.google.firebase.messaging.NotificationParams):void
    }
    private static getLocalizationArgs(com.google.firebase.messaging.NotificationParams, java.lang.String):java.lang.String[] {
        // registers=4, insnsUnits=27, instructions=17, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.firebase.messaging.NotificationParams.getLocalizationArgsForKey(java.lang.String):java.lang.Object[]
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
    public getBody():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->body:java.lang.String
    }
    public getBodyLocalizationArgs():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->bodyLocArgs:java.lang.String[]
    }
    public getBodyLocalizationKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->bodyLocKey:java.lang.String
    }
    public getChannelId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->channelId:java.lang.String
    }
    public getClickAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->clickAction:java.lang.String
    }
    public getColor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->color:java.lang.String
    }
    public getDefaultLightSettings():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->defaultLightSettings:boolean
    }
    public getDefaultSound():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->defaultSound:boolean
    }
    public getDefaultVibrateSettings():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->defaultVibrateTimings:boolean
    }
    public getEventTime():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->eventTime:java.lang.Long
    }
    public getIcon():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->icon:java.lang.String
    }
    public getImageUrl():android.net.Uri {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->imageUrl:java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public getLightSettings():int[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->lightSettings:int[]
    }
    public getLink():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->link:android.net.Uri
    }
    public getLocalOnly():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->localOnly:boolean
    }
    public getNotificationCount():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->notificationCount:java.lang.Integer
    }
    public getNotificationPriority():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->notificationPriority:java.lang.Integer
    }
    public getSound():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->sound:java.lang.String
    }
    public getSticky():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->sticky:boolean
    }
    public getTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->tag:java.lang.String
    }
    public getTicker():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->ticker:java.lang.String
    }
    public getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->title:java.lang.String
    }
    public getTitleLocalizationArgs():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->titleLocArgs:java.lang.String[]
    }
    public getTitleLocalizationKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->titleLocKey:java.lang.String
    }
    public getVibrateTimings():long[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->vibrateTimings:long[]
    }
    public getVisibility():java.lang.Integer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage$Notification->visibility:java.lang.Integer
    }
}
