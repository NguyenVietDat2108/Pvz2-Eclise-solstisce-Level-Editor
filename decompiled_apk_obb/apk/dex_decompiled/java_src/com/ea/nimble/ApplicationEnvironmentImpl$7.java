package com.ea.nimble;
// SourceFile: ApplicationEnvironmentImpl.java from classes.dex
class ApplicationEnvironmentImpl$7 implements com.google.android.gms.tasks.OnSuccessListener {
    final com.ea.nimble.ApplicationEnvironmentImpl this$0;
    final com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback val$listener;

    <init>(com.ea.nimble.ApplicationEnvironmentImpl, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$7->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$7->val$listener:com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onSuccess(com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "SafetyNet.getClient:onSuccess"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$7->val$listener:com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse.getJwsResult():java.lang.String
        // invoke: com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback.onCallback(java.lang.String, com.ea.nimble.Error):void
    }
    public onSuccess(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$7.onSuccess(com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse):void
    }
}
