package com.ea.nimble;
// SourceFile: ApplicationEnvironmentImpl.java from classes.dex
class ApplicationEnvironmentImpl$6 implements com.google.android.gms.tasks.OnFailureListener {
    final com.ea.nimble.ApplicationEnvironmentImpl this$0;
    final com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback val$listener;

    <init>(com.ea.nimble.ApplicationEnvironmentImpl, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$6->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$6->val$listener:com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(java.lang.Exception):void {
        // registers=8, insnsUnits=56, instructions=27, tries=0
        // const-string: "SafetyNet.getClient:onFailure: "
        // const-string: "SafetyNet Attest Request failed\nCause:%s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$6->val$listener:com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback
        // field-ref: com.ea.nimble.Error$Code->UNKNOWN:com.ea.nimble.Error$Code
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback.onCallback(java.lang.String, com.ea.nimble.Error):void
    }
}
