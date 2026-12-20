package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class GooglePlayServicesUtil extends com.google.android.gms.common.GooglePlayServicesUtilLight {
    public static final java.lang.String GMS_ERROR_DIALOG;
    public static final java.lang.String GOOGLE_PLAY_SERVICES_PACKAGE;
    public static final int GOOGLE_PLAY_SERVICES_VERSION_CODE;
    public static final java.lang.String GOOGLE_PLAY_STORE_PACKAGE;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtil->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.<init>():void
    }
    public static getErrorDialog(int, android.app.Activity, int):android.app.Dialog {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.getErrorDialog(int, android.app.Activity, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog
    }
    public static getErrorDialog(int, android.app.Activity, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayServicesPossiblyUpdating(android.content.Context, int):boolean
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorDialog(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog
    }
    public static getErrorPendingIntent(int, android.content.Context, int):android.app.PendingIntent {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getErrorPendingIntent(int, android.content.Context, int):android.app.PendingIntent
    }
    public static getErrorString(int):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getErrorString(int):java.lang.String
    }
    public static getRemoteContext(android.content.Context):android.content.Context {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteContext(android.content.Context):android.content.Context
    }
    public static getRemoteResource(android.content.Context):android.content.res.Resources {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteResource(android.content.Context):android.content.res.Resources
    }
    public static isGooglePlayServicesAvailable(android.content.Context):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isGooglePlayServicesAvailable(android.content.Context):int
    }
    public static isGooglePlayServicesAvailable(android.content.Context, int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isGooglePlayServicesAvailable(android.content.Context, int):int
    }
    public static isUserRecoverableError(int):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isUserRecoverableError(int):boolean
    }
    public static showErrorDialogFragment(int, android.app.Activity, int):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.showErrorDialogFragment(int, android.app.Activity, int, android.content.DialogInterface$OnCancelListener):boolean
    }
    public static showErrorDialogFragment(int, android.app.Activity, int, android.content.DialogInterface$OnCancelListener):boolean {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.showErrorDialogFragment(int, android.app.Activity, androidx.fragment.app.Fragment, int, android.content.DialogInterface$OnCancelListener):boolean
    }
    public static showErrorDialogFragment(int, android.app.Activity, androidx.fragment.app.Fragment, int, android.content.DialogInterface$OnCancelListener):boolean {
        // registers=9, insnsUnits=48, instructions=26, tries=0
        // const-string: "d"
        // const-string: "GooglePlayServicesErrorDialog"
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayServicesPossiblyUpdating(android.content.Context, int):boolean
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GoogleApiAvailability.showErrorDialogFragment(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):boolean
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.internal.zag.zac(androidx.fragment.app.Fragment, android.content.Intent, int):com.google.android.gms.common.internal.zag
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zaf(android.content.Context, int, com.google.android.gms.common.internal.zag, android.content.DialogInterface$OnCancelListener):android.app.Dialog
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zag(android.app.Activity, android.app.Dialog, java.lang.String, android.content.DialogInterface$OnCancelListener):void
    }
    public static showErrorNotification(int, android.content.Context):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayServicesPossiblyUpdating(android.content.Context, int):boolean
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayStorePossiblyUpdating(android.content.Context, int):boolean
        // invoke: com.google.android.gms.common.GoogleApiAvailability.showErrorNotification(android.content.Context, int):void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zah(android.content.Context):void
    }
}
