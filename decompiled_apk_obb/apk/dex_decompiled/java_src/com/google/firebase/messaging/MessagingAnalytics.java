package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class MessagingAnalytics {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static deliveryMetricsExportToBigQueryEnabled():boolean {
        // registers=6, insnsUnits=79, instructions=41, tries=2
        // const-string: "delivery_metrics_exported_to_big_query_enabled"
        // const-string: "com.google.firebase.messaging"
        // const-string: "export_to_big_query"
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseApp has not being initialized. Device might be in direct boot mode. Skip exporting delivery metrics to Big Query"
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    static eventToProto(com.google.firebase.messaging.reporting.MessagingClientEvent$Event, android.content.Intent):com.google.firebase.messaging.reporting.MessagingClientEvent {
        // registers=6, insnsUnits=115, instructions=53, tries=0
        // field-ref: android.os.Bundle->EMPTY:android.os.Bundle
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform->ANDROID:com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent.newBuilder():com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getTtl(android.os.Bundle):int
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setTtl(int):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setEvent(com.google.firebase.messaging.reporting.MessagingClientEvent$Event):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getInstanceId(android.os.Bundle):java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setInstanceId(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getPackageName():java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setPackageName(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setSdkPlatform(com.google.firebase.messaging.reporting.MessagingClientEvent$SDKPlatform):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageTypeForFirelog(android.os.Bundle):com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setMessageType(com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageId(android.os.Bundle):java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setMessageId(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getTopic(android.os.Bundle):java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setTopic(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getCollapseKey(android.os.Bundle):java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setCollapseKey(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageLabel(android.os.Bundle):java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setAnalyticsLabel(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getComposerLabel(android.os.Bundle):java.lang.String
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setComposerLabel(java.lang.String):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getProjectNumber(android.os.Bundle):long
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.setProjectNumber(long):com.google.firebase.messaging.reporting.MessagingClientEvent$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEvent$Builder.build():com.google.firebase.messaging.reporting.MessagingClientEvent
    }
    static getCollapseKey(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "collapse_key"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getComposerId(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "google.c.a.c_id"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getComposerLabel(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "google.c.a.c_l"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getInstanceId(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=41, instructions=23, tries=1
        // const-string: "google.to"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.installations.FirebaseInstallations.getInstance(com.google.firebase.FirebaseApp):com.google.firebase.installations.FirebaseInstallations
        // invoke: com.google.firebase.installations.FirebaseInstallations.getId():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    static getMessageChannel(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "google.c.a.m_c"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getMessageId(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // const-string: "google.message_id"
        // const-string: "message_id"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getMessageLabel(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "google.c.a.m_l"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getMessageTime(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "google.c.a.ts"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    static getMessageTypeForFirelog(android.os.Bundle):com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType {
        // registers=1, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->DISPLAY_NOTIFICATION:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType->DATA_MESSAGE:com.google.firebase.messaging.reporting.MessagingClientEvent$MessageType
        // invoke: com.google.firebase.messaging.NotificationParams.isNotification(android.os.Bundle):boolean
    }
    static getMessageTypeForScion(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // const-string: "data"
        // const-string: "display"
        // invoke: com.google.firebase.messaging.NotificationParams.isNotification(android.os.Bundle):boolean
    }
    static getPackageName():java.lang.String {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    static getProjectNumber(android.os.Bundle):long {
        // registers=7, insnsUnits=111, instructions=61, tries=4
        // const-string: "google.c.sender.id"
        // const-string: "FirebaseMessaging"
        // const-string: "error parsing project number"
        // const-string: "error parsing sender ID"
        // const-string: "1:"
        // const-string: "error parsing app ID"
        // const-string: ":"
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getGcmSenderId():java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    static getTopic(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // const-string: "from"
        // const-string: "/topics/"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    static getTtl(android.os.Bundle):int {
        // registers=2, insnsUnits=57, instructions=30, tries=1
        // const-string: "google.ttl"
        // const-string: "Invalid TTL: "
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    static getUseDeviceTime(android.os.Bundle):java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "google.c.a.udt"
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    private static isDirectBootMessage(android.content.Intent):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "com.google.firebase.messaging.RECEIVE_DIRECT_BOOT"
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static logNotificationDismiss(android.content.Intent):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "_nd"
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logToScion(java.lang.String, android.os.Bundle):void
    }
    public static logNotificationForeground(android.content.Intent):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "_nf"
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logToScion(java.lang.String, android.os.Bundle):void
    }
    public static logNotificationOpen(android.os.Bundle):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "_no"
        // invoke: com.google.firebase.messaging.MessagingAnalytics.setUserPropertyIfRequired(android.os.Bundle):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logToScion(java.lang.String, android.os.Bundle):void
    }
    public static logNotificationReceived(android.content.Intent):void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // const-string: "_nr"
        // field-ref: com.google.firebase.messaging.reporting.MessagingClientEvent$Event->MESSAGE_DELIVERED:com.google.firebase.messaging.reporting.MessagingClientEvent$Event
        // invoke: com.google.firebase.messaging.MessagingAnalytics.shouldUploadScionMetrics(android.content.Intent):boolean
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logToScion(java.lang.String, android.os.Bundle):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.shouldUploadFirelogAnalytics(android.content.Intent):boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getTransportFactory():com.google.android.datatransport.TransportFactory
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logToFirelog(com.google.firebase.messaging.reporting.MessagingClientEvent$Event, android.content.Intent, com.google.android.datatransport.TransportFactory):void
    }
    private static logToFirelog(com.google.firebase.messaging.reporting.MessagingClientEvent$Event, android.content.Intent, com.google.android.datatransport.TransportFactory):void {
        // registers=7, insnsUnits=59, instructions=30, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "TransportFactory is null. Skip exporting message delivery metrics to Big Query"
        // const-string: "FCM_CLIENT_EVENT_LOGGING"
        // const-string: "proto"
        // const-string: "Failed to send big query analytics payload."
        // type-ref: com.google.firebase.messaging.reporting.MessagingClientEventExtension
        // field-ref: com.google.firebase.messaging.MessagingAnalytics$$ExternalSyntheticLambda0->INSTANCE:com.google.firebase.messaging.MessagingAnalytics$$ExternalSyntheticLambda0
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.MessagingAnalytics.eventToProto(com.google.firebase.messaging.reporting.MessagingClientEvent$Event, android.content.Intent):com.google.firebase.messaging.reporting.MessagingClientEvent
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.TransportFactory.getTransport(java.lang.String, java.lang.Class, com.google.android.datatransport.Encoding, com.google.android.datatransport.Transformer):com.google.android.datatransport.Transport
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension.newBuilder():com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder.setMessagingClientEvent(com.google.firebase.messaging.reporting.MessagingClientEvent):com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder
        // invoke: com.google.firebase.messaging.reporting.MessagingClientEventExtension$Builder.build():com.google.firebase.messaging.reporting.MessagingClientEventExtension
        // invoke: com.google.android.datatransport.Event.ofTelemetry(java.lang.Object):com.google.android.datatransport.Event
        // invoke: com.google.android.datatransport.Transport.send(com.google.android.datatransport.Event):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    static logToScion(java.lang.String, android.os.Bundle):void {
        // registers=7, insnsUnits=231, instructions=109, tries=3
        // const-string: "FirebaseMessaging"
        // const-string: "_nmid"
        // const-string: "_nmn"
        // const-string: "label"
        // const-string: "message_channel"
        // const-string: "_nt"
        // const-string: "_nmt"
        // const-string: "Error while parsing timestamp in GCM event"
        // const-string: "_ndt"
        // const-string: "Error while parsing use_device_time in GCM event"
        // const-string: "_nr"
        // const-string: "_nf"
        // const-string: "_nmc"
        // const-string: "Logging to scion event="
        // const-string: " scionPayload="
        // const-string: "fcm"
        // const-string: "Unable to log event: analytics library is missing"
        // const-string: "Default FirebaseApp has not been initialized. Skip logging event to GA."
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getComposerId(android.os.Bundle):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getComposerLabel(android.os.Bundle):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageLabel(android.os.Bundle):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageChannel(android.os.Bundle):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getTopic(android.os.Bundle):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageTime(android.os.Bundle):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getUseDeviceTime(android.os.Bundle):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.firebase.messaging.MessagingAnalytics.getMessageTypeForScion(android.os.Bundle):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector.logEvent(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    static setDeliveryMetricsExportToBigQuery(boolean):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "com.google.firebase.messaging"
        // const-string: "export_to_big_query"
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    private static setUserPropertyIfRequired(android.os.Bundle):void {
        // registers=6, insnsUnits=106, instructions=51, tries=0
        // const-string: "google.c.a.tc"
        // const-string: "1"
        // const-string: "FirebaseMessaging"
        // const-string: "Received event with track-conversion=true. Setting user property and reengagement event"
        // const-string: "google.c.a.c_id"
        // const-string: "fcm"
        // const-string: "_ln"
        // const-string: "source"
        // const-string: "Firebase"
        // const-string: "medium"
        // const-string: "notification"
        // const-string: "campaign"
        // const-string: "_cmp"
        // const-string: "Unable to set user property for conversion tracking:  analytics library is missing"
        // const-string: "Received event with track-conversion=false. Do not set user property"
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector.setUserProperty(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector.logEvent(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static shouldUploadFirelogAnalytics(android.content.Intent):boolean {
        // registers=1, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.firebase.messaging.MessagingAnalytics.isDirectBootMessage(android.content.Intent):boolean
        // invoke: com.google.firebase.messaging.MessagingAnalytics.deliveryMetricsExportToBigQueryEnabled():boolean
    }
    public static shouldUploadScionMetrics(android.content.Intent):boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // invoke: com.google.firebase.messaging.MessagingAnalytics.isDirectBootMessage(android.content.Intent):boolean
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.firebase.messaging.MessagingAnalytics.shouldUploadScionMetrics(android.os.Bundle):boolean
    }
    public static shouldUploadScionMetrics(android.os.Bundle):boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "google.c.a.e"
        // const-string: "1"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
