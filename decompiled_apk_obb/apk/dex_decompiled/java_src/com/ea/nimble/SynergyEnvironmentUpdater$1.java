package com.ea.nimble;
// SourceFile: SynergyEnvironmentUpdater.java from classes.dex
class SynergyEnvironmentUpdater$1 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.SynergyEnvironmentUpdater this$0;

    <init>(com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=9, insnsUnits=150, instructions=73, tries=0
        // const-string: "GETDIRECTION FINISHED"
        // const-string: "Synergy ServerUnavailable signal received."
        // const-string: "GetDirection, call failed. Making retry attempt number %d."
        // const-string: "Synergy /getDirectionByPackage request timed out."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.SynergyServerError
        // type-ref: com.ea.nimble.SynergyServerError
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_SERVER_FULL:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_DIRECTION_TIMEOUT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentUpdater$1->this$0:com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$002(com.ea.nimble.SynergyEnvironmentUpdater, com.ea.nimble.SynergyNetworkConnectionHandle):com.ea.nimble.SynergyNetworkConnectionHandle
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$100(com.ea.nimble.SynergyEnvironmentUpdater, java.util.Map):void
        // invoke: com.ea.nimble.SynergyServerError.isError(int):boolean
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$300(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):boolean
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$400(com.ea.nimble.SynergyEnvironmentUpdater):long
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$408(com.ea.nimble.SynergyEnvironmentUpdater):long
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$400(com.ea.nimble.SynergyEnvironmentUpdater):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$500(com.ea.nimble.SynergyEnvironmentUpdater):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$402(com.ea.nimble.SynergyEnvironmentUpdater, long):long
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.access$200(com.ea.nimble.SynergyEnvironmentUpdater, java.lang.Exception):void
    }
}
