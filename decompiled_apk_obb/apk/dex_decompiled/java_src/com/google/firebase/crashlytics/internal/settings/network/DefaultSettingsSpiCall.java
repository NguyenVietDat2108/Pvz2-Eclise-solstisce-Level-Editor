package com.google.firebase.crashlytics.internal.settings.network;
// SourceFile: DefaultSettingsSpiCall.java from classes2.dex
public class DefaultSettingsSpiCall implements com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall {
    static final java.lang.String ACCEPT_JSON_VALUE;
    static final java.lang.String ANDROID_CLIENT_TYPE;
    static final java.lang.String BUILD_VERSION_PARAM;
    static final java.lang.String CRASHLYTICS_USER_AGENT;
    static final java.lang.String DISPLAY_VERSION_PARAM;
    static final java.lang.String HEADER_ACCEPT;
    static final java.lang.String HEADER_CLIENT_TYPE;
    static final java.lang.String HEADER_CLIENT_VERSION;
    static final java.lang.String HEADER_DEVICE_MODEL;
    static final java.lang.String HEADER_GOOGLE_APP_ID;
    static final java.lang.String HEADER_INSTALLATION_ID;
    static final java.lang.String HEADER_OS_BUILD_VERSION;
    static final java.lang.String HEADER_OS_DISPLAY_VERSION;
    static final java.lang.String HEADER_USER_AGENT;
    static final java.lang.String INSTANCE_PARAM;
    static final java.lang.String SOURCE_PARAM;
    private final com.google.firebase.crashlytics.internal.Logger logger;
    private final com.google.firebase.crashlytics.internal.network.HttpRequestFactory requestFactory;
    private final java.lang.String url;

    public <init>(java.lang.String, com.google.firebase.crashlytics.internal.network.HttpRequestFactory):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.<init>(java.lang.String, com.google.firebase.crashlytics.internal.network.HttpRequestFactory, com.google.firebase.crashlytics.internal.Logger):void
    }
    <init>(java.lang.String, com.google.firebase.crashlytics.internal.network.HttpRequestFactory, com.google.firebase.crashlytics.internal.Logger):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "url must not be null."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->requestFactory:com.google.firebase.crashlytics.internal.network.HttpRequestFactory
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->url:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private applyHeadersTo(com.google.firebase.crashlytics.internal.network.HttpGetRequest, com.google.firebase.crashlytics.internal.settings.model.SettingsRequest):com.google.firebase.crashlytics.internal.network.HttpGetRequest {
        // registers=5, insnsUnits=63, instructions=28, tries=0
        // const-string: "X-CRASHLYTICS-GOOGLE-APP-ID"
        // const-string: "X-CRASHLYTICS-API-CLIENT-TYPE"
        // const-string: "android"
        // const-string: "X-CRASHLYTICS-API-CLIENT-VERSION"
        // const-string: "Accept"
        // const-string: "application/json"
        // const-string: "X-CRASHLYTICS-DEVICE-MODEL"
        // const-string: "X-CRASHLYTICS-OS-BUILD-VERSION"
        // const-string: "X-CRASHLYTICS-OS-DISPLAY-VERSION"
        // const-string: "X-CRASHLYTICS-INSTALLATION-ID"
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->googleAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->deviceModel:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->osBuildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->osDisplayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->installIdProvider:com.google.firebase.crashlytics.internal.common.InstallIdProvider
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.getVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.InstallIdProvider.getCrashlyticsInstallId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void
    }
    private applyNonNullHeader(com.google.firebase.crashlytics.internal.network.HttpGetRequest, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.header(java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.network.HttpGetRequest
    }
    private getJsonObjectFrom(java.lang.String):org.json.JSONObject {
        // registers=6, insnsUnits=55, instructions=25, tries=1
        // const-string: "Failed to parse settings JSON from "
        // const-string: "Settings response "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->url:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
    private getQueryParamsFor(com.google.firebase.crashlytics.internal.settings.model.SettingsRequest):java.util.Map {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "build_version"
        // const-string: "display_version"
        // const-string: "source"
        // const-string: "instance"
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->source:int
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->instanceId:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected createHttpGetRequest(java.util.Map):com.google.firebase.crashlytics.internal.network.HttpGetRequest {
        // registers=4, insnsUnits=44, instructions=21, tries=0
        // const-string: "Crashlytics Android SDK/"
        // const-string: "User-Agent"
        // const-string: "X-CRASHLYTICS-DEVELOPER-TOKEN"
        // const-string: "470fa2b4ae81cd56ecbcda9735803434cec591fa"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->requestFactory:com.google.firebase.crashlytics.internal.network.HttpRequestFactory
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->url:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.network.HttpRequestFactory.buildHttpGetRequest(java.lang.String, java.util.Map):com.google.firebase.crashlytics.internal.network.HttpGetRequest
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.getVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.header(java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.network.HttpGetRequest
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.header(java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.network.HttpGetRequest
    }
    handleResponse(com.google.firebase.crashlytics.internal.network.HttpResponse):org.json.JSONObject {
        // registers=6, insnsUnits=75, instructions=34, tries=0
        // const-string: "Settings response code was: "
        // const-string: "Settings request failed; (status: "
        // const-string: ") from "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->url:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.network.HttpResponse.code():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.requestWasSuccessful(int):boolean
        // invoke: com.google.firebase.crashlytics.internal.network.HttpResponse.body():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.getJsonObjectFrom(java.lang.String):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
    }
    public invoke(com.google.firebase.crashlytics.internal.settings.model.SettingsRequest, boolean):org.json.JSONObject {
        // registers=6, insnsUnits=87, instructions=41, tries=1
        // const-string: "Requesting settings from "
        // const-string: "Settings query params were: "
        // const-string: "Settings request failed."
        // const-string: "An invalid data collection token was used."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->url:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall->logger:com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.getQueryParamsFor(com.google.firebase.crashlytics.internal.settings.model.SettingsRequest):java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.createHttpGetRequest(java.util.Map):com.google.firebase.crashlytics.internal.network.HttpGetRequest
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.applyHeadersTo(com.google.firebase.crashlytics.internal.network.HttpGetRequest, com.google.firebase.crashlytics.internal.settings.model.SettingsRequest):com.google.firebase.crashlytics.internal.network.HttpGetRequest
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.execute():com.google.firebase.crashlytics.internal.network.HttpResponse
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.handleResponse(com.google.firebase.crashlytics.internal.network.HttpResponse):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    requestWasSuccessful(int):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
    }
}
