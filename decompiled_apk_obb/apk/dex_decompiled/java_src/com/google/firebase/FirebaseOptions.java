package com.google.firebase;
// SourceFile: FirebaseOptions.java from classes2.dex
public final class FirebaseOptions {
    private static final java.lang.String API_KEY_RESOURCE_NAME;
    private static final java.lang.String APP_ID_RESOURCE_NAME;
    private static final java.lang.String DATABASE_URL_RESOURCE_NAME;
    private static final java.lang.String GA_TRACKING_ID_RESOURCE_NAME;
    private static final java.lang.String GCM_SENDER_ID_RESOURCE_NAME;
    private static final java.lang.String PROJECT_ID_RESOURCE_NAME;
    private static final java.lang.String STORAGE_BUCKET_RESOURCE_NAME;
    private final java.lang.String apiKey;
    private final java.lang.String applicationId;
    private final java.lang.String databaseUrl;
    private final java.lang.String gaTrackingId;
    private final java.lang.String gcmSenderId;
    private final java.lang.String projectId;
    private final java.lang.String storageBucket;

    private <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=29, instructions=14, tries=0
        // const-string: "ApplicationId must be set."
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gaTrackingId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.util.Strings.isEmptyOrWhitespace(java.lang.String):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.FirebaseOptions$1):void {
        // registers=9, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.FirebaseOptions.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    static access$000(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
    }
    static access$100(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
    }
    static access$200(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
    }
    static access$300(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->gaTrackingId:java.lang.String
    }
    static access$400(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
    }
    static access$500(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
    }
    static access$600(com.google.firebase.FirebaseOptions):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
    }
    public static fromResource(android.content.Context):com.google.firebase.FirebaseOptions {
        // registers=10, insnsUnits=62, instructions=32, tries=0
        // const-string: "google_app_id"
        // const-string: "google_api_key"
        // const-string: "firebase_database_url"
        // const-string: "ga_trackingId"
        // const-string: "gcm_defaultSenderId"
        // const-string: "google_storage_bucket"
        // const-string: "project_id"
        // type-ref: com.google.android.gms.common.internal.StringResourceValueReader
        // type-ref: com.google.firebase.FirebaseOptions
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.StringResourceValueReader.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.FirebaseOptions.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=80, instructions=42, tries=0
        // type-ref: com.google.firebase.FirebaseOptions
        // type-ref: com.google.firebase.FirebaseOptions
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gaTrackingId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gaTrackingId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public getApiKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
    }
    public getApplicationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
    }
    public getDatabaseUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
    }
    public getGaTrackingId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->gaTrackingId:java.lang.String
    }
    public getGcmSenderId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
    }
    public getProjectId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
    }
    public getStorageBucket():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
    }
    public hashCode():int {
        // registers=4, insnsUnits=43, instructions=26, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gaTrackingId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=57, instructions=29, tries=0
        // const-string: "applicationId"
        // const-string: "apiKey"
        // const-string: "databaseUrl"
        // const-string: "gcmSenderId"
        // const-string: "storageBucket"
        // const-string: "projectId"
        // field-ref: com.google.firebase.FirebaseOptions->applicationId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->apiKey:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->databaseUrl:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->gcmSenderId:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->storageBucket:java.lang.String
        // field-ref: com.google.firebase.FirebaseOptions->projectId:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
}
