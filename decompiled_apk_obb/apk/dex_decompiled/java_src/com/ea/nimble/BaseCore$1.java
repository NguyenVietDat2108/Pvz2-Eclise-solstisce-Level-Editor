package com.ea.nimble;
// SourceFile: BaseCore.java from classes.dex
class BaseCore$1 implements java.lang.Runnable {
    final com.ea.nimble.BaseCore this$0;
    final com.ea.nimble.NimbleConfiguration val$configuration;

    <init>(com.ea.nimble.BaseCore, com.ea.nimble.NimbleConfiguration):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore$1->val$configuration:com.ea.nimble.NimbleConfiguration
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=92, instructions=36, tries=0
        // const-string: "Cannot restart Nimble when app is quiting"
        // const-string: "nimble.notification.componentIndependentSetupFinished"
        // const-string: "Should not happen, getInstance should ensure active instance"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.BaseCore$2->$SwitchMap$com$ea$nimble$BaseCore$State:int[]
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->m_state:com.ea.nimble.BaseCore$State
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore$1->val$configuration:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.BaseCore->m_configuration:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // field-ref: com.ea.nimble.BaseCore$1->this$0:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.BaseCore->m_componentManager:com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.BaseCore$State.ordinal():int
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ComponentManager.cleanup():void
        // invoke: com.ea.nimble.ComponentManager.teardown():void
        // invoke: com.ea.nimble.ComponentManager.setup():void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.nimble.ComponentManager.restore():void
        // invoke: com.ea.nimble.Log$Helper.LOGF(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
