package com.google.firebase.messaging.reporting;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class MessagingClientEvent {
    private static final com.google.firebase.messaging.reporting.MessagingClientEvent DEFAULT_INSTANCE;
    private final java.lang.String analytics_label_;
    private final long bulk_id_;
    private final long campaign_id_;
    private final java.lang.String collapse_key_;
    private final java.lang.String composer_label_;
    private final com.google.firebase.messaging.reporting.MessagingClientEvent$Event event_;
    private final java.lang.String instance_id_;
    private final java.lang.String message_id_;
    private final com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType message_type_;
    private final java.lang.String package_name_;
    private final int priority_;
    private final long project_number_;
    private final com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform sdk_platform_;
    private final java.lang.String topic_;
    private final int ttl_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->DEFAULT_INSTANCE:com.google.firebase.messaging.reporting.MessagingClientEvent
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.<init>():void
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.build():com.google.firebase.messaging.reporting.MessagingClientEvent
    }
    <init>(long, java.lang.String, java.lang.String, com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType, com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform, java.lang.String, java.lang.String, int, int, java.lang.String, long, com.google.firebase.messaging.reporting.MessagingClientEvent$Event, java.lang.String, long, java.lang.String):void {
        // registers=22, insnsUnits=54, instructions=33, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->project_number_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->message_id_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->instance_id_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->message_type_:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->sdk_platform_:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->package_name_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->collapse_key_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->priority_:int
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->ttl_:int
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->topic_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->bulk_id_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->event_:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->analytics_label_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->campaign_id_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->composer_label_:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.firebase.messaging.reporting.MessagingClientEvent {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->DEFAULT_INSTANCE:com.google.firebase.messaging.reporting.MessagingClientEvent
    }
    public static newBuilder():com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.<init>():void
    }
    public getAnalyticsLabel():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->analytics_label_:java.lang.String
    }
    public getBulkId():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->bulk_id_:long
    }
    public getCampaignId():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->campaign_id_:long
    }
    public getCollapseKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->collapse_key_:java.lang.String
    }
    public getComposerLabel():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->composer_label_:java.lang.String
    }
    public getEvent():com.google.firebase.messaging.reporting.MessagingClientEvent$Event {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->event_:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
    }
    public getInstanceId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->instance_id_:java.lang.String
    }
    public getMessageId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->message_id_:java.lang.String
    }
    public getMessageType():com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->message_type_:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->package_name_:java.lang.String
    }
    public getPriority():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->priority_:int
    }
    public getProjectNumber():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->project_number_:long
    }
    public getSdkPlatform():com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->sdk_platform_:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
    }
    public getTopic():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->topic_:java.lang.String
    }
    public getTtl():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent->ttl_:int
    }
}
