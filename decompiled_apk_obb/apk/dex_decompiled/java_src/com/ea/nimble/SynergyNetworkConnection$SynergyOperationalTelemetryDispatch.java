package com.ea.nimble;
// SourceFile: SynergyNetworkConnection.java from classes.dex
class SynergyNetworkConnection$SynergyOperationalTelemetryDispatch implements com.ea.nimble.IOperationalTelemetryDispatch {
    final com.ea.nimble.SynergyNetworkConnection this$0;

    private <init>(com.ea.nimble.SynergyNetworkConnection):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch->this$0:com.ea.nimble.SynergyNetworkConnection
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.ea.nimble.SynergyNetworkConnection, com.ea.nimble.SynergyNetworkConnection$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch.<init>(com.ea.nimble.SynergyNetworkConnection):void
    }
    public getEvents(java.lang.String):java.util.List {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // const-string: "BaseCore not active for operational telemetry logging."
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.isActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatch.getComponent():com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: com.ea.nimble.IOperationalTelemetryDispatch.getEvents(java.lang.String):java.util.List
    }
    public getMaxEventCount(java.lang.String):int {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // const-string: "BaseCore not active for operational telemetry logging."
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.isActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatch.getComponent():com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: com.ea.nimble.IOperationalTelemetryDispatch.getMaxEventCount(java.lang.String):int
    }
    public logEvent(java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=112, instructions=53, tries=2
        // const-string: "BaseCore not active for operational telemetry logging."
        // const-string: "resultCode"
        // const-string: "SYNERGY_RESULT_CODE"
        // const-string: "Failed to add SYNERGY_RESULT_CODE to eventDict."
        // const-string: "SynergyOperationalTelemetryDispatch.logEvent(): Failed to build JSONObject from payload: "
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch->this$0:com.ea.nimble.SynergyNetworkConnection
        // field-ref: com.ea.nimble.SynergyNetworkConnection$SynergyOperationalTelemetryDispatch->this$0:com.ea.nimble.SynergyNetworkConnection
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.isActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatch.getComponent():com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: com.ea.nimble.SynergyNetworkConnection.access$200(com.ea.nimble.SynergyNetworkConnection):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.access$600(com.ea.nimble.SynergyNetworkConnection):com.ea.nimble.SynergyResponse
        // invoke: com.ea.nimble.SynergyResponse.getJsonData():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ea.nimble.IOperationalTelemetryDispatch.logEvent(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public setMaxEventCount(java.lang.String, int):void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "BaseCore not active for operational telemetry logging."
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.isActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatch.getComponent():com.ea.nimble.IOperationalTelemetryDispatch
        // invoke: com.ea.nimble.IOperationalTelemetryDispatch.setMaxEventCount(java.lang.String, int):void
    }
}
