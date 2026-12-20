package com.applovin.impl.mediation;
// from classes.dex
public class MaxMediatedNetworkInfoImpl implements com.applovin.mediation.MaxMediatedNetworkInfo {
    private final org.json.JSONObject a;
    private final com.applovin.mediation.MaxError b;

    public <init>(org.json.JSONObject):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.<init>(org.json.JSONObject, com.applovin.mediation.MaxError):void
    }
    public <init>(org.json.JSONObject, com.applovin.mediation.MaxError):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->a:org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->b:com.applovin.mediation.MaxError
        // invoke: java.lang.Object.<init>():void
    }
    public getAdapterClassName():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "class"
        // const-string: ""
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public getAdapterVersion():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "version"
        // const-string: ""
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public getLoadError():com.applovin.mediation.MaxError {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->b:com.applovin.mediation.MaxError
    }
    public getName():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "name"
        // const-string: ""
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public getSdkVersion():java.lang.String {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // const-string: "sdk_version"
        // const-string: ""
        // field-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=75, instructions=32, tries=0
        // const-string: "MaxMediatedNetworkInfo{name="
        // const-string: ", adapterClassName="
        // const-string: ", adapterVersion="
        // const-string: ", sdkVersion="
        // const-string: ", loadError="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getAdapterClassName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getAdapterVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getSdkVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getLoadError():com.applovin.mediation.MaxError
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
