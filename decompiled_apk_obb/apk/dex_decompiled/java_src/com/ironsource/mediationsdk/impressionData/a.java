package com.ironsource.mediationsdk.impressionData;
// from classes2.dex
public final class a implements com.ironsource.mediationsdk.utils.i {
    private boolean a;
    private java.lang.String b;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "https://outcome-arm-ext-med-ext.sonic-us.supersonicads.com/aemData"
        // field-ref: com.ironsource.mediationsdk.impressionData.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.impressionData.a->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private static a():org.json.JSONObject {
        // registers=4, insnsUnits=77, instructions=35, tries=0
        // const-string: "deviceOS"
        // const-string: "android"
        // const-string: "ContextProvider.getInstance()"
        // const-string: "deviceType"
        // const-string: "advId"
        // const-string: "advIdType"
        // const-string: "IronSourceObject.getInstance()"
        // const-string: "applicationKey"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.D->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.D->b:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDeviceType(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIronSourceAdvId(android.content.Context):com.ironsource.mediationsdk.D
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.E.k():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public final a(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final a(java.lang.String, org.json.JSONObject):void {
        // registers=6, insnsUnits=115, instructions=51, tries=1
        // const-string: "dataSource"
        // const-string: "impressionData"
        // const-string: "disabled from server"
        // const-string: "externalMediationSource"
        // const-string: "externalMediationData"
        // const-string: "clientParams"
        // const-string: "impressionData: "
        // const-string: "exception "
        // const-string: " sending impression data"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.impressionData.a$a
        // type-ref: com.ironsource.mediationsdk.server.a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.impressionData.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.impressionData.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.impressionData.a.a():org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.impressionData.a$a.<init>():void
        // invoke: com.ironsource.mediationsdk.server.HttpFunctions.sendPostRequest(java.lang.String, java.lang.String, com.ironsource.mediationsdk.server.a):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final a(java.util.List, boolean, com.ironsource.mediationsdk.model.h):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "applicationConfigurations"
        // field-ref: com.ironsource.mediationsdk.utils.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.impressionData.a->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.impressionData.a->b:java.lang.String
        // invoke: com.ironsource.mediationsdk.model.h.a():com.ironsource.sdk.f.a
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.sdk.f.a.f():com.ironsource.mediationsdk.utils.a
        // invoke: com.ironsource.mediationsdk.model.h.a():com.ironsource.sdk.f.a
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.sdk.f.a.f():com.ironsource.mediationsdk.utils.a
    }
    public final f():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
