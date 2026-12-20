package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
class Registrar$FIIDInternalAdapter implements com.google.firebase.iid.internal.FirebaseInstanceIdInternal {
    final com.google.firebase.iid.FirebaseInstanceId fiid;

    public <init>(com.google.firebase.iid.FirebaseInstanceId):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: java.lang.Object.<init>():void
    }
    static final lambda$getTokenTask$0$Registrar$FIIDInternalAdapter(com.google.android.gms.tasks.Task):java.lang.String {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.firebase.iid.InstanceIdResult
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.firebase.iid.InstanceIdResult.getToken():java.lang.String
    }
    public addNewTokenListener(com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.addNewTokenListener(com.google.firebase.iid.internal.FirebaseInstanceIdInternal$NewTokenListener):void
    }
    public deleteToken(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.deleteToken(java.lang.String, java.lang.String):void
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getId():java.lang.String
    }
    public getToken():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getToken():java.lang.String
    }
    public getTokenTask():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter->fiid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.Registrar$FIIDInternalAdapter$$Lambda$0->$instance:com.google.android.gms.tasks.Continuation
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getToken():java.lang.String
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getInstanceId():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
}
