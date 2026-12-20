package com.applovin.impl.sdk;
// from classes.dex
public class g implements com.applovin.communicator.AppLovinCommunicatorPublisher, com.applovin.communicator.AppLovinCommunicatorSubscriber {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.communicator.AppLovinCommunicator b;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->b:com.applovin.communicator.AppLovinCommunicator
        // field-ref: com.applovin.impl.communicator.c->a:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.impl.sdk.k.e():boolean
        // invoke: com.applovin.communicator.AppLovinCommunicator.a(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.communicator.AppLovinCommunicator.subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void
    }
    private b(com.applovin.impl.mediation.a.a):android.os.Bundle {
        // registers=5, insnsUnits=85, instructions=39, tries=0
        // const-string: "id"
        // const-string: "network_name"
        // const-string: "max_ad_unit_id"
        // const-string: "third_party_ad_placement_id"
        // const-string: "ad_format"
        // const-string: "creative_id"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.applovin.impl.mediation.a.a.e():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.K():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.j():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.getCreativeId():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.mediation.a.a.getCreativeId():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.a():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public a():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "privacy_setting_updated"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public a(android.os.Bundle, java.lang.String):void {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eU:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.g->b:com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.impl.sdk.k.e():boolean
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.communicator.CommunicatorMessageImpl.create(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher, boolean):com.applovin.communicator.AppLovinCommunicatorMessage
        // invoke: com.applovin.communicator.AppLovinCommunicator.getMessagingService():com.applovin.communicator.AppLovinCommunicatorMessagingService
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessagingService.publish(com.applovin.communicator.AppLovinCommunicatorMessage):void
    }
    public a(com.applovin.impl.mediation.a.a):void {
        // registers=4, insnsUnits=51, instructions=24, tries=0
        // const-string: "country_code"
        // const-string: "user_segment"
        // const-string: "max_revenue_events"
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.g.b(com.applovin.impl.mediation.a.a):android.os.Bundle
        // invoke: com.applovin.impl.mediation.a.a.b():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.k.r():com.applovin.sdk.AppLovinSdkConfiguration
        // invoke: com.applovin.sdk.AppLovinSdkConfiguration.getCountryCode():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.q():com.applovin.sdk.AppLovinUserSegment
        // invoke: com.applovin.sdk.AppLovinUserSegment.getName():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.putStringIfValid(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public a(com.applovin.impl.mediation.a.a, java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: "type"
        // const-string: "Sending \"max_ad_events\" message: "
        // const-string: "CommunicatorService"
        // const-string: "max_ad_events"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.g.b(com.applovin.impl.mediation.a.a):android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public a(com.applovin.mediation.adapter.MaxAdapter$InitializationStatus, java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "adapter_class"
        // const-string: "init_status"
        // const-string: "adapter_initialization_status"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapter$InitializationStatus.getCode():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public a(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "adapter_class"
        // const-string: "sdk_version"
        // const-string: "network_sdk_version_updated"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public a(java.lang.String, java.lang.String, int, java.lang.Object, java.lang.String, boolean):void {
        // registers=9, insnsUnits=45, instructions=19, tries=0
        // const-string: "id"
        // const-string: "url"
        // const-string: "code"
        // const-string: "body"
        // const-string: "success"
        // const-string: "error_message"
        // const-string: "receive_http_response"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(java.lang.Object):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.putString(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public a(org.json.JSONObject, boolean):void {
        // registers=8, insnsUnits=256, instructions=116, tries=0
        // const-string: "sdk_key"
        // const-string: "applovin_random_token"
        // const-string: "compass_random_token"
        // const-string: "tablet"
        // const-string: "phone"
        // const-string: "device_type"
        // const-string: "init_success"
        // const-string: "installed_mediation_adapters"
        // const-string: "communicator_settings"
        // const-string: "user_engagement_sdk_settings"
        // const-string: "lsc"
        // const-string: "Y29tLmFuZHJvaWQudmVuZGluZy5saWNlbnNpbmcuSUxpY2Vuc2luZ1NlcnZpY2U="
        // const-string: "psp"
        // const-string: "Y29tLmFuZHJvaWQudmVuZGluZw=="
        // const-string: "settings"
        // const-string: "user_engagement_sdk_init"
        // const-string: "safedk_settings"
        // const-string: "Sending \"safedk_init\" message: "
        // const-string: "CommunicatorService"
        // const-string: "safedk_init"
        // const-string: "adjust_settings"
        // const-string: "adjust_init"
        // const-string: "discovery_settings"
        // const-string: "discovery_init"
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.o():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.n():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isTablet(android.content.Context):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.impl.sdk.k):org.json.JSONArray
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONArray):java.util.ArrayList
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
    }
    public getCommunicatorId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "applovin_sdk"
    }
    public onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=20, insnsUnits=487, instructions=242, tries=0
        // const-string: "send_http_request"
        // const-string: "backup_url"
        // const-string: "url"
        // const-string: "headers"
        // const-string: "post_body"
        // const-string: "query_params"
        // const-string: "sdk_key"
        // const-string: "id"
        // const-string: ""
        // const-string: "send_http_request_v2"
        // const-string: "http_method"
        // const-string: "POST"
        // const-string: "timeout_sec"
        // const-string: "retry_count"
        // const-string: "retry_delay_sec"
        // const-string: "include_data_collector_info"
        // const-string: "server_installed_at"
        // const-string: "app"
        // const-string: "device"
        // const-string: "is_encoding_enabled"
        // const-string: "set_ad_request_query_params"
        // type-ref: com.applovin.impl.sdk.network.g$a
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.applovin.impl.sdk.network.a
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dl:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dm:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dn:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->af:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->a:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.sdk.g->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toStringMap(android.os.Bundle):java.util.Map
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toMap(android.os.Bundle):java.util.Map
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toStringMap(android.os.Bundle):java.util.Map
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.g$a.<init>():void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.d(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.b(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.g$a.a(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a():com.applovin.impl.sdk.network.g
        // invoke: com.applovin.impl.sdk.k.S():com.applovin.impl.sdk.network.f
        // invoke: com.applovin.impl.sdk.network.f.a(com.applovin.impl.sdk.network.g):void
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toMap(android.os.Bundle):java.util.Map
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.g():java.util.Map
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.d():java.util.Map
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toStringMap(android.os.Bundle):java.util.Map
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toStringMap(android.os.Bundle):java.util.Map
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.c(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.applovin.impl.sdk.network.c$a.a(org.json.JSONObject):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.c(int):com.applovin.impl.sdk.network.c$a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.applovin.impl.sdk.network.c$a.c(boolean):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getPublisherId():java.lang.String
        // invoke: com.applovin.impl.sdk.network.a.<init>(java.lang.String, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toMap(android.os.Bundle):java.util.Map
        // invoke: com.applovin.impl.sdk.utils.Utils.stringifyObjectMap(java.util.Map):java.util.Map
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.addCustomQueryParams(java.util.Map):void
    }
}
