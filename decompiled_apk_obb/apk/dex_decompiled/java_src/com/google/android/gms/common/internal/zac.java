package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zac {
    private static final androidx.collection.SimpleArrayMap zaa;
    private static java.util.Locale zab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.common.internal.zac->zaa:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    public static zaa(android.content.Context, int):java.lang.String {
        // registers=5, insnsUnits=178, instructions=68, tries=0
        // const-string: "GoogleApiAvailability"
        // const-string: "Unexpected error code "
        // const-string: "The current user profile is restricted and could not use authenticated features."
        // const-string: "common_google_play_services_restricted_profile_title"
        // const-string: "The specified account could not be signed in."
        // const-string: "common_google_play_services_sign_in_failed_title"
        // const-string: "One of the API components you attempted to connect to is not available."
        // const-string: "The application is not licensed to the user."
        // const-string: "Developer error occurred. Please see logs for detailed information"
        // const-string: "Google Play services is invalid. Cannot recover."
        // const-string: "Internal error occurred. Please see logs for detailed information"
        // const-string: "Network error occurred. Please retry request later."
        // const-string: "common_google_play_services_network_error_title"
        // const-string: "An invalid account was specified when connecting. Please provide a valid account."
        // const-string: "common_google_play_services_invalid_account_title"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_enable_title:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_update_title:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_install_title:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zac.zai(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zac.zai(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zac.zai(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zac.zai(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    public static zab(android.content.Context, int):java.lang.String {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // const-string: "common_google_play_services_resolution_required_title"
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_notification_ticker:int
        // invoke: com.google.android.gms.common.internal.zac.zai(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zaa(android.content.Context, int):java.lang.String
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    public static zac(android.content.Context, int):java.lang.String {
        // registers=7, insnsUnits=160, instructions=84, tries=0
        // const-string: "common_google_play_services_sign_in_failed_text"
        // const-string: "common_google_play_services_api_unavailable_text"
        // const-string: "common_google_play_services_restricted_profile_text"
        // const-string: "common_google_play_services_network_error_text"
        // const-string: "common_google_play_services_invalid_account_text"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.R$string->common_google_play_services_unknown_issue:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_updating_text:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_unsupported_text:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_enable_text:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_wear_update_text:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_update_text:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_install_text:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.google.android.gms.common.internal.zac.zaf(android.content.Context):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearableWithoutPlayStore(android.content.Context):boolean
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
    }
    public static zad(android.content.Context, int):java.lang.String {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // const-string: "common_google_play_services_resolution_required_text"
        // invoke: com.google.android.gms.common.internal.zac.zac(android.content.Context, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zaf(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String
    }
    public static zae(android.content.Context, int):java.lang.String {
        // registers=3, insnsUnits=42, instructions=24, tries=0
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_enable_button:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_update_button:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_install_button:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    public static zaf(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=32, instructions=18, tries=1
        // field-ref: android.content.pm.ApplicationInfo->name:java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationLabel(java.lang.String):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static zag(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_notification_channel_name:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
    }
    private static zah(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.R$string->common_google_play_services_unknown_issue:int
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.google.android.gms.common.internal.zac.zai(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    private static zai(android.content.Context, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=130, instructions=71, tries=1
        // const-string: "string"
        // const-string: "com.google.android.gms"
        // const-string: "GoogleApiAvailability"
        // const-string: "Missing resource: "
        // const-string: "GoogleApiAvailability"
        // const-string: "Got empty resource: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.internal.zac->zaa:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.common.internal.zac->zab:java.util.Locale
        // field-ref: com.google.android.gms.common.internal.zac->zab:java.util.Locale
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: androidx.core.os.ConfigurationCompat.getLocales(android.content.res.Configuration):androidx.core.os.LocaleListCompat
        // invoke: androidx.core.os.LocaleListCompat.get(int):java.util.Locale
        // invoke: java.util.Locale.equals(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.clear():void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.getRemoteResource(android.content.Context):android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
