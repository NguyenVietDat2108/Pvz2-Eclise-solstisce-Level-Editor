package com.ea.nimble;
// SourceFile: SynergyEnvironmentImpl.java from classes.dex
class SynergyEnvironmentImpl$2 implements com.ea.nimble.SynergyEnvironmentUpdater$CompletionCallback {
    final com.ea.nimble.SynergyEnvironmentImpl this$0;
    final com.ea.nimble.SynergyEnvironmentUpdater val$synergyStartupObject;

    <init>(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.SynergyEnvironmentUpdater):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->val$synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: java.lang.Object.<init>():void
    }
    public callback(java.lang.Exception):void {
        // registers=9, insnsUnits=227, instructions=107, tries=0
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // const-string: "App is running in forground, send the NOTIFICATION_STARTUP_REQUESTS_FINISHED notification"
        // const-string: "App is not running in forground, discard the NOTIFICATION_STARTUP_REQUESTS_FINISHED notification"
        // const-string: "result"
        // const-string: "nimble.environment.notification.startup_environment_data_changed"
        // const-string: "1"
        // const-string: "Synergy Environment Update object or dataContainer null at callback. Update was canceled"
        // const-string: "StartupError(%s)"
        // const-string: "GetDirection request timed out or ServerUnavailable signal received. Start rate limiting of /getDirection call."
        // const-string: "Synergy Environment Update object or dataContainer null at callback. More than one update was being peroformed"
        // const-string: "0"
        // const-string: "error"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->val$synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->val$synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_GET_DIRECTION_TIMEOUT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_SERVER_FULL:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->val$synergyStartupObject:com.ea.nimble.SynergyEnvironmentUpdater
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$2->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$100(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.getEnvironmentDataContainer():com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.getEnvironmentDataContainer():com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$302(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.EnvironmentDataContainer):com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$400(com.ea.nimble.SynergyEnvironmentImpl):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$300(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$500(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.EnvironmentDataContainer.getKeysOfDifferences(com.ea.nimble.ISynergyEnvironment):java.util.Set
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$602(com.ea.nimble.SynergyEnvironmentImpl, boolean):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.isError(com.ea.nimble.Error$Code):boolean
        // invoke: com.ea.nimble.Error.isError(com.ea.nimble.Error$Code):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$700(com.ea.nimble.SynergyEnvironmentImpl):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$100(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: com.ea.nimble.SynergyEnvironmentUpdater.getEnvironmentDataContainer():com.ea.nimble.EnvironmentDataContainer
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$102(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.SynergyEnvironmentUpdater):com.ea.nimble.SynergyEnvironmentUpdater
    }
}
