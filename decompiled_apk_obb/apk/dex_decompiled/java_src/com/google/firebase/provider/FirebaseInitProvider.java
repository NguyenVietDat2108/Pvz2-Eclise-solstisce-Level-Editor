package com.google.firebase.provider;
// SourceFile: FirebaseInitProvider.java from classes2.dex
public class FirebaseInitProvider extends android.content.ContentProvider {
    static final java.lang.String EMPTY_APPLICATION_ID_PROVIDER_AUTHORITY;
    private static final java.lang.String TAG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContentProvider.<init>():void
    }
    private static checkContentProviderAuthority(android.content.pm.ProviderInfo):void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // const-string: "FirebaseInitProvider ProviderInfo cannot be null."
        // const-string: "com.google.firebase.firebaseinitprovider"
        // const-string: "Incorrect provider authority in manifest. Most likely due to a missing applicationId variable in application's build.gradle."
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.content.pm.ProviderInfo->authority:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public attachInfo(android.content.Context, android.content.pm.ProviderInfo):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.firebase.provider.FirebaseInitProvider.checkContentProviderAuthority(android.content.pm.ProviderInfo):void
        // invoke: android.content.ContentProvider.attachInfo(android.content.Context, android.content.pm.ProviderInfo):void
    }
    public delete(android.net.Uri, java.lang.String, java.lang.String[]):int {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getType(android.net.Uri):java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public insert(android.net.Uri, android.content.ContentValues):android.net.Uri {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onCreate():boolean {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "FirebaseInitProvider"
        // const-string: "FirebaseApp initialization unsuccessful"
        // const-string: "FirebaseApp initialization successful"
        // invoke: com.google.firebase.provider.FirebaseInitProvider.getContext():android.content.Context
        // invoke: com.google.firebase.FirebaseApp.initializeApp(android.content.Context):com.google.firebase.FirebaseApp
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor {
        // registers=6, insnsUnits=2, instructions=2, tries=0
    }
    public update(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=2, instructions=2, tries=0
    }
}
