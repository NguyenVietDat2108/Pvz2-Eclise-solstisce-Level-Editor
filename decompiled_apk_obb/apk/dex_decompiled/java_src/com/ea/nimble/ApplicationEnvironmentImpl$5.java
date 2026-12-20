package com.ea.nimble;
// SourceFile: ApplicationEnvironmentImpl.java from classes.dex
class ApplicationEnvironmentImpl$5 implements com.google.android.gms.tasks.OnCanceledListener {
    final com.ea.nimble.ApplicationEnvironmentImpl this$0;
    final com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback val$listener;

    <init>(com.ea.nimble.ApplicationEnvironmentImpl, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$5->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$5->val$listener:com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onCanceled():void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "SafetyNet.getClient:onCanceled"
        // const-string: "SafetyNet Attest Request canceled"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$5->val$listener:com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback
        // field-ref: com.ea.nimble.Error$Code->UNKNOWN:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback.onCallback(java.lang.String, com.ea.nimble.Error):void
    }
}
