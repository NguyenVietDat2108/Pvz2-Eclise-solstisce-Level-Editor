package com.google.firebase.installations;
// SourceFile: FirebaseInstallationsException.java from classes2.dex
public class FirebaseInstallationsException extends com.google.firebase.FirebaseException {
    private final com.google.firebase.installations.FirebaseInstallationsException$Status status;

    public <init>(com.google.firebase.installations.FirebaseInstallationsException$Status):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException->status:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: com.google.firebase.FirebaseException.<init>():void
    }
    public <init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException->status:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: com.google.firebase.FirebaseException.<init>(java.lang.String):void
    }
    public <init>(java.lang.String, com.google.firebase.installations.FirebaseInstallationsException$Status, java.lang.Throwable):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException->status:com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: com.google.firebase.FirebaseException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public getStatus():com.google.firebase.installations.FirebaseInstallationsException$Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException->status:com.google.firebase.installations.FirebaseInstallationsException$Status
    }
}
