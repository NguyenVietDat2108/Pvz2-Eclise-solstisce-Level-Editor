package androidx.media.session;
// SourceFile: MediaButtonReceiver.java from classes.dex
public class MediaButtonReceiver extends android.content.BroadcastReceiver {
    private static final java.lang.String TAG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public static buildMediaButtonPendingIntent(android.content.Context, long):android.app.PendingIntent {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "MediaButtonReceiver"
        // const-string: "A unique media button receiver could not be found in the given context, so couldn't build a pending intent."
        // invoke: androidx.media.session.MediaButtonReceiver.getMediaButtonReceiverComponent(android.content.Context):android.content.ComponentName
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.media.session.MediaButtonReceiver.buildMediaButtonPendingIntent(android.content.Context, android.content.ComponentName, long):android.app.PendingIntent
    }
    public static buildMediaButtonPendingIntent(android.content.Context, android.content.ComponentName, long):android.app.PendingIntent {
        // registers=7, insnsUnits=64, instructions=30, tries=0
        // const-string: "MediaButtonReceiver"
        // const-string: "The component name of media button receiver should be provided."
        // const-string: "Cannot build a media button pending intent with the given action: "
        // const-string: "android.intent.action.MEDIA_BUTTON"
        // const-string: "android.intent.extra.KEY_EVENT"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: android.view.KeyEvent
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.toKeyCode(long):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.view.KeyEvent.<init>(int, int):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    public static getMediaButtonReceiverComponent(android.content.Context):android.content.ComponentName {
        // registers=4, insnsUnits=65, instructions=33, tries=0
        // const-string: "android.intent.action.MEDIA_BUTTON"
        // const-string: "MediaButtonReceiver"
        // const-string: "More than one BroadcastReceiver that handles android.intent.action.MEDIA_BUTTON was found, returning null."
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.ComponentName
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryBroadcastReceivers(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static getServiceComponentByAction(android.content.Context, java.lang.String):android.content.ComponentName {
        // registers=5, insnsUnits=91, instructions=44, tries=0
        // const-string: "Expected 1 service that handles "
        // const-string: ", found "
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static handleIntent(android.support.v4.media.session.MediaSessionCompat, android.content.Intent):android.view.KeyEvent {
        // registers=4, insnsUnits=41, instructions=22, tries=0
        // const-string: "android.intent.action.MEDIA_BUTTON"
        // const-string: "android.intent.extra.KEY_EVENT"
        // type-ref: android.view.KeyEvent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat.getController():android.support.v4.media.session.MediaControllerCompat
        // invoke: android.support.v4.media.session.MediaControllerCompat.dispatchMediaButtonEvent(android.view.KeyEvent):boolean
    }
    private static startForegroundService(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.startForegroundService(android.content.Intent):android.content.ComponentName
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=101, instructions=48, tries=0
        // const-string: "android.intent.action.MEDIA_BUTTON"
        // const-string: "android.intent.extra.KEY_EVENT"
        // const-string: "android.media.browse.MediaBrowserService"
        // const-string: "Could not find any Service that handles android.intent.action.MEDIA_BUTTON or implements a media browser service."
        // const-string: "Ignore unsupported intent: "
        // const-string: "MediaButtonReceiver"
        // type-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback
        // type-ref: android.support.v4.media.MediaBrowserCompat
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: androidx.media.session.MediaButtonReceiver.getServiceComponentByAction(android.content.Context, java.lang.String):android.content.ComponentName
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: androidx.media.session.MediaButtonReceiver.startForegroundService(android.content.Context, android.content.Intent):void
        // invoke: androidx.media.session.MediaButtonReceiver.getServiceComponentByAction(android.content.Context, java.lang.String):android.content.ComponentName
        // invoke: androidx.media.session.MediaButtonReceiver.goAsync():android.content.BroadcastReceiver$PendingResult
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback.<init>(android.content.Context, android.content.Intent, android.content.BroadcastReceiver$PendingResult):void
        // invoke: android.support.v4.media.MediaBrowserCompat.<init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void
        // invoke: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback.setMediaBrowser(android.support.v4.media.MediaBrowserCompat):void
        // invoke: android.support.v4.media.MediaBrowserCompat.connect():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
