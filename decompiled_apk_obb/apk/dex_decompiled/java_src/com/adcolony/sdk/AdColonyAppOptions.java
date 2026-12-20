package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyAppOptions {
    public static final java.lang.String ADMARVEL;
    public static final java.lang.String ADMOB;
    public static final java.lang.String ADOBEAIR;
    public static final java.lang.String AERSERVE;
    public static final int ALL;
    public static final java.lang.String APPODEAL;
    public static final java.lang.String CCPA;
    public static final java.lang.String COCOS2DX;
    public static final java.lang.String COPPA;
    public static final java.lang.String CORONA;
    public static final java.lang.String FUSEPOWERED;
    public static final java.lang.String FYBER;
    public static final java.lang.String GDPR;
    public static final java.lang.String IRONSOURCE;
    public static final int LANDSCAPE;
    public static final java.lang.String MOPUB;
    public static final int PORTRAIT;
    public static final int SENSOR;
    public static final java.lang.String UNITY;
    private java.lang.String a;
    private java.lang.String[] b;
    private org.json.JSONArray c;
    private org.json.JSONObject d;
    private com.adcolony.sdk.AdColonyUserMetadata e;

    public <init>():void {
        // registers=3, insnsUnits=59, instructions=28, tries=0
        // const-string: ""
        // const-string: "google"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->a:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->c:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->a:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->b:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOriginStore(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.C():boolean
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(java.lang.String[]):com.adcolony.sdk.AdColonyAppOptions
    }
    private a(android.content.Context):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "bundle_id"
        // invoke: com.adcolony.sdk.s0.c(android.content.Context):java.lang.String
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
    }
    public static getMoPubAppOptions(java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=10, insnsUnits=97, instructions=52, tries=0
        // const-string: "MoPub"
        // const-string: "unknown"
        // const-string: ","
        // const-string: ":"
        // const-string: "AdColonyMoPub"
        // const-string: "store"
        // const-string: "version"
        // const-string: "AdColony client options in wrong format - please check your MoPub dashboard"
        // const-string: "AdColony client options not recognized - please check your MoPub dashboard"
        // type-ref: com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.<init>():void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setMediationNetwork(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setAppVersion(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOriginStore(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    a(java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "app_id"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->a:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    a(java.lang.String[]):com.adcolony.sdk.AdColonyAppOptions {
        // registers=5, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->b:java.lang.String[]
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->c:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->c:org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, java.lang.String):void
    }
    a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->a:java.lang.String
    }
    b():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
    }
    b(android.content.Context):void {
        // registers=6, insnsUnits=96, instructions=48, tries=0
        // const-string: "use_forced_controller"
        // const-string: "use_staging_launch_server"
        // const-string: "https://adc3-launch-staging.adcolony.com/v4/launch"
        // const-string: "IABUSPrivacy_String"
        // const-string: "IABTCF_TCString"
        // const-string: "IABTCF_gdprApplies"
        // const-string: "ccpa_consent_string"
        // const-string: "gdpr_consent_string"
        // const-string: "gdpr_required"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.u0->O:boolean
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.i->Y:java.lang.String
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a(android.content.Context):void
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.s0.b(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.s0.b(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.s0.a(android.content.Context, java.lang.String):int
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    c():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->b:java.lang.String[]
    }
    d():org.json.JSONArray {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->c:org.json.JSONArray
    }
    public getAppOrientation():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "app_orientation"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, int):int
    }
    public getAppVersion():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "app_version"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getGDPRConsentString():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "consent_string"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getGDPRRequired():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "gdpr_required"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
    }
    public getKeepScreenOn():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "keep_screen_on"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
    }
    public getMediationInfo():org.json.JSONObject {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "mediation_network"
        // const-string: "name"
        // const-string: "mediation_network_version"
        // const-string: "version"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public getMultiWindowEnabled():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "multi_window_enabled"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
    }
    public getOption(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.h(org.json.JSONObject, java.lang.String):java.lang.Object
    }
    public getOriginStore():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "origin_store"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getPluginInfo():org.json.JSONObject {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "plugin"
        // const-string: "name"
        // const-string: "plugin_version"
        // const-string: "version"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public getPrivacyConsentString(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "_consent_string"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getPrivacyFrameworkRequired(java.lang.String):boolean {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "_required"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
    }
    public getRequestedAdOrientation():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "orientation"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, int):int
    }
    public getTestModeEnabled():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "test_mode"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
    }
    public getUserID():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "user_id"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getUserMetadata():com.adcolony.sdk.AdColonyUserMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->e:com.adcolony.sdk.AdColonyUserMetadata
    }
    public setAppOrientation(int):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: "app_orientation"
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, double):com.adcolony.sdk.AdColonyAppOptions
    }
    public setAppVersion(java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "app_version"
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
    }
    public setGDPRConsentString(java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "consent_string"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setGDPRRequired(boolean):com.adcolony.sdk.AdColonyAppOptions {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "gdpr_required"
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions
    }
    public setKeepScreenOn(boolean):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "keep_screen_on"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public setMediationNetwork(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "mediation_network"
        // const-string: "mediation_network_version"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setMultiWindowEnabled(boolean):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "multi_window_enabled"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public setOption(java.lang.String, double):com.adcolony.sdk.AdColonyAppOptions {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
    }
    public setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setOption(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public setOriginStore(java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "origin_store"
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
    }
    public setPlugin(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "plugin"
        // const-string: "plugin_version"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setPrivacyConsentString(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=6, insnsUnits=29, instructions=13, tries=0
        // const-string: "_consent_string"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setPrivacyFrameworkRequired(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // const-string: "_required"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions
    }
    public setRequestedAdOrientation(int):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: "orientation"
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, double):com.adcolony.sdk.AdColonyAppOptions
    }
    public setTestModeEnabled(boolean):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "test_mode"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public setUserID(java.lang.String):com.adcolony.sdk.AdColonyAppOptions {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "user_id"
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
    }
    public setUserMetadata(com.adcolony.sdk.AdColonyUserMetadata):com.adcolony.sdk.AdColonyAppOptions {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "user_metadata"
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->e:com.adcolony.sdk.AdColonyUserMetadata
        // field-ref: com.adcolony.sdk.AdColonyAppOptions->d:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
    }
}
