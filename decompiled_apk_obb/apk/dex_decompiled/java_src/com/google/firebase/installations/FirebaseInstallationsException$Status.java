package com.google.firebase.installations;
// SourceFile: FirebaseInstallationsException.java from classes2.dex
public final enum FirebaseInstallationsException$Status extends java.lang.Enum {
    private static final com.google.firebase.installations.FirebaseInstallationsException$Status[] $VALUES;
    public static final enum com.google.firebase.installations.FirebaseInstallationsException$Status BAD_CONFIG;
    public static final enum com.google.firebase.installations.FirebaseInstallationsException$Status TOO_MANY_REQUESTS;
    public static final enum com.google.firebase.installations.FirebaseInstallationsException$Status UNAVAILABLE;

    static <clinit>():void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "BAD_CONFIG"
        // const-string: "UNAVAILABLE"
        // const-string: "TOO_MANY_REQUESTS"
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status[]
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->BAD_CONFIG:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->UNAVAILABLE:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->TOO_MANY_REQUESTS:com.google.firebase.installations.FirebaseInstallationsException$Status
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->$VALUES:com.google.firebase.installations.FirebaseInstallationsException$Status[]
        // invoke: com.google.firebase.installations.FirebaseInstallationsException$Status.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException$Status.<init>(java.lang.String, int):void
        // invoke: com.google.firebase.installations.FirebaseInstallationsException$Status.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.firebase.installations.FirebaseInstallationsException$Status {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.firebase.installations.FirebaseInstallationsException$Status[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.installations.FirebaseInstallationsException$Status[]
        // field-ref: com.google.firebase.installations.FirebaseInstallationsException$Status->$VALUES:com.google.firebase.installations.FirebaseInstallationsException$Status[]
        // invoke: com.google.firebase.installations.FirebaseInstallationsException$Status[].clone():java.lang.Object
    }
}
