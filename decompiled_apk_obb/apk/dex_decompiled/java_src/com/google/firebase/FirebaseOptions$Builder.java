package com.google.firebase;
// SourceFile: FirebaseOptions.java from classes2.dex
public final class FirebaseOptions$Builder {
    private java.lang.String apiKey;
    private java.lang.String applicationId;
    private java.lang.String databaseUrl;
    private java.lang.String gaTrackingId;
    private java.lang.String gcmSenderId;
    private java.lang.String projectId;
    private java.lang.String storageBucket;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.google.firebase.FirebaseOptions):void {
        // registers=3, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.firebase.FirebaseOptions$Builder->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->gaTrackingId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->projectId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.FirebaseOptions.access$000(com.google.firebase.FirebaseOptions):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.access$100(com.google.firebase.FirebaseOptions):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.access$200(com.google.firebase.FirebaseOptions):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.access$300(com.google.firebase.FirebaseOptions):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.access$400(com.google.firebase.FirebaseOptions):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.access$500(com.google.firebase.FirebaseOptions):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.access$600(com.google.firebase.FirebaseOptions):java.lang.String
    }
    public build():com.google.firebase.FirebaseOptions {
        // registers=11, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.google.firebase.FirebaseOptions
        // field-ref: com.google.firebase.FirebaseOptions$Builder->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->gaTrackingId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions$Builder->projectId:java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.FirebaseOptions$1):void
    }
    public setApiKey(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ApiKey must be set."
        // field-ref: com.google.firebase.FirebaseOptions$Builder->apiKey:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
    }
    public setApplicationId(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ApplicationId must be set."
        // field-ref: com.google.firebase.FirebaseOptions$Builder->applicationId:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
    }
    public setDatabaseUrl(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions$Builder->databaseUrl:java.lang.String
    }
    public setGaTrackingId(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions$Builder->gaTrackingId:java.lang.String
    }
    public setGcmSenderId(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions$Builder->gcmSenderId:java.lang.String
    }
    public setProjectId(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions$Builder->projectId:java.lang.String
    }
    public setStorageBucket(java.lang.String):com.google.firebase.FirebaseOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions$Builder->storageBucket:java.lang.String
    }
}
