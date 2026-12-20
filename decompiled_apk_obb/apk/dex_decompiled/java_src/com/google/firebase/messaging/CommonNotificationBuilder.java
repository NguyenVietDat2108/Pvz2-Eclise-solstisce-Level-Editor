package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class CommonNotificationBuilder {
    public static final java.lang.String FCM_FALLBACK_NOTIFICATION_CHANNEL;
    public static final java.lang.String FCM_FALLBACK_NOTIFICATION_CHANNEL_LABEL;
    public static final java.lang.String METADATA_DEFAULT_CHANNEL_ID;
    public static final java.lang.String METADATA_DEFAULT_COLOR;
    public static final java.lang.String METADATA_DEFAULT_ICON;
    private static final java.util.concurrent.atomic.AtomicInteger requestCodeProvider;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.firebase.messaging.CommonNotificationBuilder->requestCodeProvider:java.util.concurrent.atomic.AtomicInteger
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createContentIntent(android.content.Context, com.google.firebase.messaging.NotificationParams, java.lang.String, android.content.pm.PackageManager):android.app.PendingIntent {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // const-string: "gcm.n.analytics_data"
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.createTargetIntent(java.lang.String, com.google.firebase.messaging.NotificationParams, android.content.pm.PackageManager):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.google.firebase.messaging.NotificationParams.paramsWithReservedKeysRemoved():android.os.Bundle
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.shouldUploadMetrics(com.google.firebase.messaging.NotificationParams):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.paramsForAnalyticsIntent():android.os.Bundle
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.generatePendingIntentRequestCode():int
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getPendingIntentFlags(int):int
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    private static createDeleteIntent(android.content.Context, com.google.firebase.messaging.NotificationParams):android.app.PendingIntent {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // const-string: "com.google.firebase.messaging.NOTIFICATION_DISMISS"
        // type-ref: android.content.Intent
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.shouldUploadMetrics(com.google.firebase.messaging.NotificationParams):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.google.firebase.messaging.NotificationParams.paramsForAnalyticsIntent():android.os.Bundle
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.createMessagingPendingIntent(android.content.Context, android.content.Intent):android.app.PendingIntent
    }
    private static createMessagingPendingIntent(android.content.Context, android.content.Intent):android.app.PendingIntent {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // const-string: "com.google.firebase.MESSAGING_EVENT"
        // const-string: "com.google.firebase.iid.FirebaseInstanceIdReceiver"
        // const-string: "wrapped_intent"
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.generatePendingIntentRequestCode():int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getPendingIntentFlags(int):int
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    static createNotificationInfo(android.content.Context, com.google.firebase.messaging.NotificationParams):com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo {
        // registers=11, insnsUnits=39, instructions=21, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getManifestMetadata(android.content.pm.PackageManager, java.lang.String):android.os.Bundle
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getNotificationChannelId():java.lang.String
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getOrCreateChannel(android.content.Context, java.lang.String, android.os.Bundle):java.lang.String
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.createNotificationInfo(android.content.Context, java.lang.String, com.google.firebase.messaging.NotificationParams, java.lang.String, android.content.res.Resources, android.content.pm.PackageManager, android.os.Bundle):com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo
    }
    public static createNotificationInfo(android.content.Context, java.lang.String, com.google.firebase.messaging.NotificationParams, java.lang.String, android.content.res.Resources, android.content.pm.PackageManager, android.os.Bundle):com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo {
        // registers=9, insnsUnits=235, instructions=109, tries=0
        // const-string: "gcm.n.title"
        // const-string: "gcm.n.body"
        // const-string: "gcm.n.icon"
        // const-string: "gcm.n.color"
        // const-string: "gcm.n.sticky"
        // const-string: "gcm.n.local_only"
        // const-string: "gcm.n.ticker"
        // const-string: "gcm.n.event_time"
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.firebase.messaging.NotificationParams.getPossiblyLocalizedString(android.content.res.Resources, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getPossiblyLocalizedString(android.content.res.Resources, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getSmallIcon(android.content.pm.PackageManager, android.content.res.Resources, java.lang.String, java.lang.String, android.os.Bundle):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getSound(java.lang.String, com.google.firebase.messaging.NotificationParams, android.content.res.Resources):android.net.Uri
        // invoke: androidx.core.app.NotificationCompat$Builder.setSound(android.net.Uri):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.createContentIntent(android.content.Context, com.google.firebase.messaging.NotificationParams, java.lang.String, android.content.pm.PackageManager):android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.createDeleteIntent(android.content.Context, com.google.firebase.messaging.NotificationParams):android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$Builder.setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getColor(android.content.Context, java.lang.String, android.os.Bundle):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.app.NotificationCompat$Builder.setColor(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setLocalOnly(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getNotificationPriority():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.app.NotificationCompat$Builder.setPriority(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getVisibility():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.app.NotificationCompat$Builder.setVisibility(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getNotificationCount():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.app.NotificationCompat$Builder.setNumber(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getLong(java.lang.String):java.lang.Long
        // invoke: androidx.core.app.NotificationCompat$Builder.setShowWhen(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: java.lang.Long.longValue():long
        // invoke: androidx.core.app.NotificationCompat$Builder.setWhen(long):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getVibrateTimings():long[]
        // invoke: androidx.core.app.NotificationCompat$Builder.setVibrate(long[]):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getLightSettings():int[]
        // invoke: androidx.core.app.NotificationCompat$Builder.setLights(int, int, int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getConsolidatedDefaults(com.google.firebase.messaging.NotificationParams):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setDefaults(int):androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.getTag(com.google.firebase.messaging.NotificationParams):java.lang.String
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo.<init>(androidx.core.app.NotificationCompat$Builder, java.lang.String, int):void
    }
    private static createTargetIntent(java.lang.String, com.google.firebase.messaging.NotificationParams, android.content.pm.PackageManager):android.content.Intent {
        // registers=5, insnsUnits=60, instructions=28, tries=0
        // const-string: "gcm.n.click_action"
        // const-string: "android.intent.action.VIEW"
        // const-string: "FirebaseMessaging"
        // const-string: "No activity found to launch app"
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.google.firebase.messaging.NotificationParams.getLink():android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static generatePendingIntentRequestCode():int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.CommonNotificationBuilder->requestCodeProvider:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
    }
    private static getColor(android.content.Context, java.lang.String, android.os.Bundle):java.lang.Integer {
        // registers=7, insnsUnits=84, instructions=42, tries=2
        // const-string: "FirebaseMessaging"
        // const-string: "Color is invalid: "
        // const-string: ". Notification will use default color."
        // const-string: "com.google.firebase.messaging.default_notification_color"
        // const-string: "Cannot find the color resource referenced in AndroidManifest."
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: androidx.core.content.ContextCompat.getColor(android.content.Context, int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static getConsolidatedDefaults(com.google.firebase.messaging.NotificationParams):int {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // const-string: "gcm.n.default_sound"
        // const-string: "gcm.n.default_vibrate_timings"
        // const-string: "gcm.n.default_light_settings"
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
    }
    private static getManifestMetadata(android.content.pm.PackageManager, java.lang.String):android.os.Bundle {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // const-string: "Couldn't get own application info: "
        // const-string: "FirebaseMessaging"
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.os.Bundle->EMPTY:android.os.Bundle
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static getOrCreateChannel(android.content.Context, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=8, insnsUnits=162, instructions=81, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Notification Channel requested ("
        // const-string: ") has not been created by the app. Manifest configuration, or default, value will be used."
        // const-string: "com.google.firebase.messaging.default_notification_channel_id"
        // const-string: "Notification Channel set in AndroidManifest.xml has not been created by the app. Default value will be used."
        // const-string: "Missing Default Notification Channel metadata in AndroidManifest. Default value will be used."
        // const-string: "fcm_fallback_notification_channel"
        // const-string: "fcm_fallback_notification_channel_label"
        // const-string: "string"
        // const-string: "String resource \"fcm_fallback_notification_channel_label\" is not found. Using default string channel name."
        // const-string: "Misc"
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationManager
        // type-ref: java.lang.StringBuilder
        // type-ref: android.app.NotificationChannel
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String):android.app.NotificationChannel
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String):android.app.NotificationChannel
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String):android.app.NotificationChannel
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: android.app.NotificationChannel.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
    }
    private static getPendingIntentFlags(int):int {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    private static getSmallIcon(android.content.pm.PackageManager, android.content.res.Resources, java.lang.String, java.lang.String, android.os.Bundle):int {
        // registers=8, insnsUnits=127, instructions=64, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "drawable"
        // const-string: "mipmap"
        // const-string: "Icon resource "
        // const-string: " not found. Notification will use default icon."
        // const-string: "com.google.firebase.messaging.default_notification_icon"
        // const-string: "Couldn't get own application info: "
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.ApplicationInfo->icon:int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.isValidIcon(android.content.res.Resources, int):boolean
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.isValidIcon(android.content.res.Resources, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.isValidIcon(android.content.res.Resources, int):boolean
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.isValidIcon(android.content.res.Resources, int):boolean
    }
    private static getSound(java.lang.String, com.google.firebase.messaging.NotificationParams, android.content.res.Resources):android.net.Uri {
        // registers=5, insnsUnits=83, instructions=42, tries=0
        // const-string: "default"
        // const-string: "raw"
        // const-string: "android.resource://"
        // const-string: "/raw/"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getSoundResourceName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.media.RingtoneManager.getDefaultUri(int):android.net.Uri
    }
    private static getTag(com.google.firebase.messaging.NotificationParams):java.lang.String {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "gcm.n.tag"
        // const-string: "FCM-Notification:"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static isValidIcon(android.content.res.Resources, int):boolean {
        // registers=6, insnsUnits=72, instructions=35, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Adaptive icons cannot be used in notifications. Ignoring icon id: "
        // const-string: "Couldn't find resource "
        // const-string: ", treating it as an invalid icon"
        // type-ref: android.graphics.drawable.AdaptiveIconDrawable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.Resources.getDrawable(int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    static shouldUploadMetrics(com.google.firebase.messaging.NotificationParams):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "google.c.a.e"
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
    }
}
