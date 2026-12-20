package com.ea.nimble;
// SourceFile: SynergyEnvironmentUpdater.java from classes.dex
class SynergyEnvironmentUpdater$3 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.SynergyEnvironmentUpdater this$0;
    final java.lang.String val$eaDeviceId;

    <init>(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->val$eaDeviceId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=9, insnsUnits=205, instructions=99, tries=0
        // const-string: "ValidateEADeviceID Success"
        // const-string: "deviceId"
        // const-string: "ValidateEADeviceID Error (%s)"
        // const-string: "ValidateEADeviceID, Server signal received to delete cached EA Device ID. Making request to get a new EA Device ID."
        // const-string: "ValidateEADeviceID, EADeviceID validation failed. Making request to get a new EA Device ID."
        // const-string: "ValidateEADeviceID, call failed. Making retry attempt number %d."
        // const-string: "ValidateEADeviceId call failed"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.SynergyServerError
        // type-ref: com.ea.nimble.SynergyServerError
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->val$eaDeviceId:java.lang.String
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$3->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_EA_DEVICE_ID_FAILURE:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$002(com.ea.nimble.SynergyEnvironmentUpdater, com.ea.nimble.SynergyNetworkConnectionHandle):com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$600(com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.EnvironmentDataContainer.setEADeviceId(java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$700(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyServerError.isError(int):boolean
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1000(com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1000(com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.EnvironmentDataContainer.setEADeviceId(java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$900(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.SynergyServerError.isError(int):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$900(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$300(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):boolean
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1100(com.ea.nimble.SynergyEnvironmentUpdater):long
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1108(com.ea.nimble.SynergyEnvironmentUpdater):long
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1100(com.ea.nimble.SynergyEnvironmentUpdater):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.String):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$1102(com.ea.nimble.SynergyEnvironmentUpdater, long):long
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):void
    }
}
