package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
final class FirebaseInstanceId$$Lambda$6 implements com.google.android.gms.tasks.OnSuccessListener {
    private final com.google.firebase.iid.FirebaseInstanceId arg$1;
    private final com.google.firebase.iid.Store$Token arg$2;

    <init>(com.google.firebase.iid.FirebaseInstanceId, com.google.firebase.iid.Store$Token):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$6->arg$1:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$6->arg$2:com.google.firebase.iid.Store$Token
        // invoke: java.lang.Object.<init>():void
    }
    public onSuccess(java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.iid.InstanceIdResult
        // field-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$6->arg$1:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.FirebaseInstanceId$$Lambda$6->arg$2:com.google.firebase.iid.Store$Token
        // invoke: com.google.firebase.iid.FirebaseInstanceId.lambda$getInstanceId$1$FirebaseInstanceId(com.google.firebase.iid.Store$Token, com.google.firebase.iid.InstanceIdResult):void
    }
}
