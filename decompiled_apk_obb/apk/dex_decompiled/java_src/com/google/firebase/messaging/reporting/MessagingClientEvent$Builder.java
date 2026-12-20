package com.google.firebase.messaging.reporting;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class MessagingClientEvent$Builder {
    private java.lang.String analytics_label_;
    private long bulk_id_;
    private long campaign_id_;
    private java.lang.String collapse_key_;
    private java.lang.String composer_label_;
    private com.google.firebase.messaging.reporting.MessagingClientEvent$Event event_;
    private java.lang.String instance_id_;
    private java.lang.String message_id_;
    private com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType message_type_;
    private java.lang.String package_name_;
    private int priority_;
    private long project_number_;
    private com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform sdk_platform_;
    private java.lang.String topic_;
    private int ttl_;

    <init>():void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // const-string: ""
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->project_number_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->message_id_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->instance_id_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->UNKNOWN:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->message_type_:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->UNKNOWN_OS:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->sdk_platform_:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->package_name_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->collapse_key_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->priority_:int
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->ttl_:int
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->topic_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->bulk_id_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->UNKNOWN_EVENT:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->event_:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->analytics_label_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->campaign_id_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->composer_label_:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.firebase.messaging.reporting.MessagingClientEvent {
        // registers=25, insnsUnits=54, instructions=27, tries=0
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEvent
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->project_number_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->message_id_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->instance_id_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->message_type_:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->sdk_platform_:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->package_name_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->collapse_key_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->priority_:int
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->ttl_:int
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->topic_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->bulk_id_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->event_:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->analytics_label_:java.lang.String
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->campaign_id_:long
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->composer_label_:java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent.<init>(long, java.lang.String, java.lang.String, com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType, com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform, java.lang.String, java.lang.String, int, int, java.lang.String, long, com.google.firebase.messaging.reporting.MessagingClientEvent$Event, java.lang.String, long, java.lang.String):void
    }
    public setAnalyticsLabel(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->analytics_label_:java.lang.String
    }
    public setBulkId(long):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->bulk_id_:long
    }
    public setCampaignId(long):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->campaign_id_:long
    }
    public setCollapseKey(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->collapse_key_:java.lang.String
    }
    public setComposerLabel(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->composer_label_:java.lang.String
    }
    public setEvent(com.google.firebase.messaging.reporting.MessagingClientEvent$Event):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->event_:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
    }
    public setInstanceId(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->instance_id_:java.lang.String
    }
    public setMessageId(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->message_id_:java.lang.String
    }
    public setMessageType(com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->message_type_:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
    }
    public setPackageName(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->package_name_:java.lang.String
    }
    public setPriority(int):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->priority_:int
    }
    public setProjectNumber(long):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->project_number_:long
    }
    public setSdkPlatform(com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->sdk_platform_:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
    }
    public setTopic(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->topic_:java.lang.String
    }
    public setTtl(int):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder->ttl_:int
    }
}
