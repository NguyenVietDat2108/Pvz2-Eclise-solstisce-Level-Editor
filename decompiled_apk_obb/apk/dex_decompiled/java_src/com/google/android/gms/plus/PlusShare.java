package com.google.android.gms.plus;
// from classes2.dex
public final class PlusShare {
    public static final java.lang.String EXTRA_CALL_TO_ACTION;
    public static final java.lang.String EXTRA_CONTENT_DEEP_LINK_ID;
    public static final java.lang.String EXTRA_CONTENT_DEEP_LINK_METADATA;
    public static final java.lang.String EXTRA_CONTENT_URL;
    public static final java.lang.String EXTRA_IS_INTERACTIVE_POST;
    public static final java.lang.String EXTRA_SENDER_ID;
    public static final java.lang.String KEY_CALL_TO_ACTION_DEEP_LINK_ID;
    public static final java.lang.String KEY_CALL_TO_ACTION_LABEL;
    public static final java.lang.String KEY_CALL_TO_ACTION_URL;
    public static final java.lang.String KEY_CONTENT_DEEP_LINK_METADATA_DESCRIPTION;
    public static final java.lang.String KEY_CONTENT_DEEP_LINK_METADATA_THUMBNAIL_URL;
    public static final java.lang.String KEY_CONTENT_DEEP_LINK_METADATA_TITLE;
    public static final java.lang.String PARAM_CONTENT_DEEP_LINK_ID;

    protected <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public static createPerson(java.lang.String, java.lang.String):com.google.android.gms.plus.model.people.Person {
        // registers=9, insnsUnits=40, instructions=23, tries=0
        // const-string: "Display name must not be empty."
        // const-string: "MinimalPerson ID must not be empty."
        // type-ref: com.google.android.gms.internal.plus.zzr
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.plus.zzr.<init>(java.lang.String, java.lang.String, com.google.android.gms.internal.plus.zzr$zzc, int, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getDeepLinkId(android.content.Intent):java.lang.String {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // const-string: "deep_link_id"
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
    }
    protected static zza(java.lang.String):boolean {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // const-string: "GooglePlusPlatform"
        // const-string: "The provided deep-link ID is empty."
        // const-string: " "
        // const-string: "Spaces are not allowed in deep-link IDs."
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
}
