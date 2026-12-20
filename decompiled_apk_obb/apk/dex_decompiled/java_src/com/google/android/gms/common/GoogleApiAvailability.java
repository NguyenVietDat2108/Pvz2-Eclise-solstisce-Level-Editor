package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleApiAvailability extends com.google.android.gms.common.GoogleApiAvailabilityLight {
    public static final java.lang.String GOOGLE_PLAY_SERVICES_PACKAGE;
    public static final int GOOGLE_PLAY_SERVICES_VERSION_CODE;
    private static final java.lang.Object zaa;
    private static final com.google.android.gms.common.GoogleApiAvailability zab;
    private java.lang.String zac;

    static <clinit>():void {
        // registers=1, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zaa:java.lang.Object
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zab:com.google.android.gms.common.GoogleApiAvailability
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.<init>():void
    }
    public static getInstance():com.google.android.gms.common.GoogleApiAvailability {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zab:com.google.android.gms.common.GoogleApiAvailability
    }
    public static final zai(com.google.android.gms.common.api.HasApiKey, com.google.android.gms.common.api.HasApiKey[]):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=44, instructions=22, tries=0
        // const-string: "Requested API must not be null."
        // type-ref: java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zab():com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zah(java.lang.Iterable):com.google.android.gms.tasks.Task
    }
    public checkApiAvailability(com.google.android.gms.common.api.GoogleApi, com.google.android.gms.common.api.GoogleApi[]):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.zab->zaa:com.google.android.gms.tasks.SuccessContinuation
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zai(com.google.android.gms.common.api.HasApiKey, com.google.android.gms.common.api.HasApiKey[]):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    public checkApiAvailability(com.google.android.gms.common.api.HasApiKey, com.google.android.gms.common.api.HasApiKey[]):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.zaa->zaa:com.google.android.gms.tasks.SuccessContinuation
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zai(com.google.android.gms.common.api.HasApiKey, com.google.android.gms.common.api.HasApiKey[]):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    public getClientVersion(android.content.Context):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getClientVersion(android.content.Context):int
    }
    public getErrorDialog(android.app.Activity, int, int):android.app.Dialog {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorDialog(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog
    }
    public getErrorDialog(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // const-string: "d"
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.internal.zag.zab(android.app.Activity, android.content.Intent, int):com.google.android.gms.common.internal.zag
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zaf(android.content.Context, int, com.google.android.gms.common.internal.zag, android.content.DialogInterface$OnCancelListener):android.app.Dialog
    }
    public getErrorDialog(androidx.fragment.app.Fragment, int, int):android.app.Dialog {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorDialog(androidx.fragment.app.Fragment, int, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog
    }
    public getErrorDialog(androidx.fragment.app.Fragment, int, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog {
        // registers=7, insnsUnits=23, instructions=12, tries=0
        // const-string: "d"
        // invoke: androidx.fragment.app.Fragment.requireContext():android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: androidx.fragment.app.Fragment.requireContext():android.content.Context
        // invoke: com.google.android.gms.common.internal.zag.zac(androidx.fragment.app.Fragment, android.content.Intent, int):com.google.android.gms.common.internal.zag
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zaf(android.content.Context, int, com.google.android.gms.common.internal.zag, android.content.DialogInterface$OnCancelListener):android.app.Dialog
    }
    public getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
    }
    public getErrorResolutionPendingIntent(android.content.Context, int, int):android.app.PendingIntent {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionPendingIntent(android.content.Context, int, int):android.app.PendingIntent
    }
    public getErrorResolutionPendingIntent(android.content.Context, com.google.android.gms.common.ConnectionResult):android.app.PendingIntent {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: com.google.android.gms.common.ConnectionResult.getResolution():android.app.PendingIntent
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionPendingIntent(android.content.Context, int, int):android.app.PendingIntent
    }
    public final getErrorString(int):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorString(int):java.lang.String
    }
    public isGooglePlayServicesAvailable(android.content.Context):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context):int
    }
    public isGooglePlayServicesAvailable(android.content.Context, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
    }
    public final isUserResolvableError(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isUserResolvableError(int):boolean
    }
    public makeGooglePlayServicesAvailable(android.app.Activity):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // const-string: "makeGooglePlayServicesAvailable must be called from the main thread"
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.common.api.internal.zabw.zaa(android.app.Activity):com.google.android.gms.common.api.internal.zabw
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.zap.zaf(com.google.android.gms.common.ConnectionResult, int):void
        // invoke: com.google.android.gms.common.api.internal.zabw.zab():com.google.android.gms.tasks.Task
    }
    public setDefaultNotificationChannelId(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=35, instructions=20, tries=1
        // const-string: "notification"
        // type-ref: android.app.NotificationManager
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zaa:java.lang.Object
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zac:java.lang.String
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String):android.app.NotificationChannel
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public showErrorDialogFragment(android.app.Activity, int, int):boolean {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.showErrorDialogFragment(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):boolean
    }
    public showErrorDialogFragment(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):boolean {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // const-string: "GooglePlayServicesErrorDialog"
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorDialog(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):android.app.Dialog
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zag(android.app.Activity, android.app.Dialog, java.lang.String, android.content.DialogInterface$OnCancelListener):void
    }
    public showErrorNotification(android.content.Context, int):void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "n"
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionPendingIntent(android.content.Context, int, int, java.lang.String):android.app.PendingIntent
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zab(android.content.Context, int, java.lang.String, android.app.PendingIntent):void
    }
    public showErrorNotification(android.content.Context, com.google.android.gms.common.ConnectionResult):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionPendingIntent(android.content.Context, com.google.android.gms.common.ConnectionResult):android.app.PendingIntent
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zab(android.content.Context, int, java.lang.String, android.app.PendingIntent):void
    }
    public final zaa(android.app.Activity, com.google.android.gms.common.api.internal.LifecycleFragment, int, int, android.content.DialogInterface$OnCancelListener):boolean {
        // registers=7, insnsUnits=26, instructions=15, tries=0
        // const-string: "d"
        // const-string: "GooglePlayServicesErrorDialog"
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.internal.zag.zad(com.google.android.gms.common.api.internal.LifecycleFragment, android.content.Intent, int):com.google.android.gms.common.internal.zag
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zaf(android.content.Context, int, com.google.android.gms.common.internal.zag, android.content.DialogInterface$OnCancelListener):android.app.Dialog
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zag(android.app.Activity, android.app.Dialog, java.lang.String, android.content.DialogInterface$OnCancelListener):void
    }
    final zab(android.content.Context, int, java.lang.String, android.app.PendingIntent):void {
        // registers=13, insnsUnits=277, instructions=138, tries=2
        // const-string: "GMS core API Availability. ConnectionResult=%s, tag=%s"
        // const-string: "GoogleApiAvailability"
        // const-string: "GoogleApiAvailability"
        // const-string: "Missing resolution for ConnectionResult.RESOLUTION_REQUIRED. Call GoogleApiAvailability#showErrorNotification(Context, ConnectionResult) instead."
        // const-string: "notification"
        // const-string: "com.google.android.gms.availability"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: android.app.NotificationManager
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: android.app.NotificationChannel
        // field-ref: android.content.pm.ApplicationInfo->icon:int
        // field-ref: com.google.android.gms.base.R$drawable->common_full_open_on_phone:int
        // field-ref: com.google.android.gms.base.R$string->common_open_on_phone:int
        // field-ref: com.google.android.gms.base.R$string->common_google_play_services_notification_ticker:int
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zaa:java.lang.Object
        // field-ref: com.google.android.gms.common.GoogleApiAvailability->zac:java.lang.String
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->sCanceledAvailabilityNotification:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zah(android.content.Context):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zac.zab(android.content.Context, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zad(android.content.Context, int):java.lang.String
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setLocalOnly(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearable(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastKitKatWatch():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setPriority(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearableWithoutPlayStore(android.content.Context):boolean
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.addAction(int, java.lang.CharSequence, android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.core.app.NotificationCompat$Builder.setWhen(long):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String):android.app.NotificationChannel
        // invoke: com.google.android.gms.common.internal.zac.zag(android.content.Context):java.lang.String
        // invoke: android.app.NotificationChannel.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
        // invoke: android.app.NotificationChannel.getName():java.lang.CharSequence
        // invoke: java.lang.String.contentEquals(java.lang.CharSequence):boolean
        // invoke: android.app.NotificationChannel.setName(java.lang.CharSequence):void
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setChannelId(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
    }
    public final zac(android.content.Context, com.google.android.gms.common.ConnectionResult, int):boolean {
        // registers=8, insnsUnits=28, instructions=16, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionPendingIntent(android.content.Context, com.google.android.gms.common.ConnectionResult):android.app.PendingIntent
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.zaa(android.content.Context, android.app.PendingIntent, int, boolean):android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zab(android.content.Context, int, java.lang.String, android.app.PendingIntent):void
    }
    public final zad(android.app.Activity, android.content.DialogInterface$OnCancelListener):android.app.Dialog {
        // registers=6, insnsUnits=49, instructions=22, tries=0
        // const-string: ""
        // const-string: "GooglePlayServicesUpdatingDialog"
        // type-ref: android.widget.ProgressBar
        // type-ref: android.app.AlertDialog$Builder
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.ProgressBar.setIndeterminate(boolean):void
        // invoke: android.widget.ProgressBar.setVisibility(int):void
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.setView(android.view.View):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.common.internal.zac.zac(android.content.Context, int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: com.google.android.gms.common.GoogleApiAvailability.zag(android.app.Activity, android.app.Dialog, java.lang.String, android.content.DialogInterface$OnCancelListener):void
    }
    public final zae(android.content.Context, com.google.android.gms.common.api.internal.zabq):com.google.android.gms.common.api.internal.zabr {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // const-string: "android.intent.action.PACKAGE_ADDED"
        // const-string: "package"
        // const-string: "com.google.android.gms"
        // type-ref: android.content.IntentFilter
        // type-ref: com.google.android.gms.common.api.internal.zabr
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.IntentFilter.addDataScheme(java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zabr.<init>(com.google.android.gms.common.api.internal.zabq):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.google.android.gms.common.api.internal.zabr.zaa(android.content.Context):void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isUninstalledAppPossiblyUpdating(android.content.Context, java.lang.String):boolean
        // invoke: com.google.android.gms.common.api.internal.zabq.zaa():void
        // invoke: com.google.android.gms.common.api.internal.zabr.zab():void
    }
    final zaf(android.content.Context, int, com.google.android.gms.common.internal.zag, android.content.DialogInterface$OnCancelListener):android.app.Dialog {
        // registers=10, insnsUnits=111, instructions=53, tries=0
        // const-string: "Theme.Dialog.Alert"
        // const-string: "Creating dialog for Google Play services availability issue. ConnectionResult=%s"
        // const-string: "GoogleApiAvailability"
        // type-ref: android.util.TypedValue
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourceEntryName(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.internal.zac.zac(android.content.Context, int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setOnCancelListener(android.content.DialogInterface$OnCancelListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.common.internal.zac.zae(android.content.Context, int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: com.google.android.gms.common.internal.zac.zaa(android.content.Context, int):java.lang.String
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
    }
    final zag(android.app.Activity, android.app.Dialog, java.lang.String, android.content.DialogInterface$OnCancelListener):void {
        // registers=6, insnsUnits=30, instructions=15, tries=1
        // type-ref: androidx.fragment.app.FragmentActivity
        // type-ref: androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getSupportFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: com.google.android.gms.common.SupportErrorDialogFragment.newInstance(android.app.Dialog, android.content.DialogInterface$OnCancelListener):com.google.android.gms.common.SupportErrorDialogFragment
        // invoke: com.google.android.gms.common.SupportErrorDialogFragment.show(androidx.fragment.app.FragmentManager, java.lang.String):void
        // invoke: android.app.Activity.getFragmentManager():android.app.FragmentManager
        // invoke: com.google.android.gms.common.ErrorDialogFragment.newInstance(android.app.Dialog, android.content.DialogInterface$OnCancelListener):com.google.android.gms.common.ErrorDialogFragment
        // invoke: com.google.android.gms.common.ErrorDialogFragment.show(android.app.FragmentManager, java.lang.String):void
    }
    final zah(android.content.Context):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.zac
        // invoke: com.google.android.gms.common.zac.<init>(com.google.android.gms.common.GoogleApiAvailability, android.content.Context):void
        // invoke: android.os.Handler.sendEmptyMessageDelayed(int, long):boolean
    }
}
