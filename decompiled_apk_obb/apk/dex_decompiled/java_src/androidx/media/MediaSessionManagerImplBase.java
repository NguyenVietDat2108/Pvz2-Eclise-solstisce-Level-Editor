package androidx.media;
// SourceFile: MediaSessionManagerImplBase.java from classes.dex
class MediaSessionManagerImplBase implements androidx.media.MediaSessionManager$MediaSessionManagerImpl {
    private static final boolean DEBUG;
    private static final java.lang.String ENABLED_NOTIFICATION_LISTENERS;
    private static final java.lang.String PERMISSION_MEDIA_CONTENT_CONTROL;
    private static final java.lang.String PERMISSION_STATUS_BAR_SERVICE;
    private static final java.lang.String TAG;
    android.content.ContentResolver mContentResolver;
    android.content.Context mContext;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.media.MediaSessionManager->DEBUG:boolean
        // field-ref: androidx.media.MediaSessionManagerImplBase->DEBUG:boolean
    }
    <init>(android.content.Context):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContext:android.content.Context
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContentResolver:android.content.ContentResolver
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
    }
    private isPermissionGranted(androidx.media.MediaSessionManager$RemoteUserInfoImpl, java.lang.String):boolean {
        // registers=7, insnsUnits=46, instructions=27, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContext:android.content.Context
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContext:android.content.Context
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPid():int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPid():int
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getUid():int
        // invoke: android.content.Context.checkPermission(java.lang.String, int, int):int
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContext:android.content.Context
    }
    isEnabledNotificationListener(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean {
        // registers=7, insnsUnits=49, instructions=28, tries=0
        // const-string: "enabled_notification_listeners"
        // const-string: ":"
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContentResolver:android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: android.content.ComponentName.unflattenFromString(java.lang.String):android.content.ComponentName
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public isTrustedForMediaControl(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean {
        // registers=6, insnsUnits=133, instructions=64, tries=1
        // const-string: "MediaSessionManager"
        // const-string: "Package name "
        // const-string: " doesn't match with the uid "
        // const-string: "android.permission.STATUS_BAR_SERVICE"
        // const-string: "android.permission.MEDIA_CONTENT_CONTROL"
        // const-string: "Package "
        // const-string: " doesn't exist"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaSessionManagerImplBase->mContext:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->uid:int
        // field-ref: androidx.media.MediaSessionManagerImplBase->DEBUG:boolean
        // field-ref: androidx.media.MediaSessionManagerImplBase->DEBUG:boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getUid():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getUid():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaSessionManagerImplBase.isPermissionGranted(androidx.media.MediaSessionManager$RemoteUserInfoImpl, java.lang.String):boolean
        // invoke: androidx.media.MediaSessionManagerImplBase.isPermissionGranted(androidx.media.MediaSessionManager$RemoteUserInfoImpl, java.lang.String):boolean
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getUid():int
        // invoke: androidx.media.MediaSessionManagerImplBase.isEnabledNotificationListener(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
